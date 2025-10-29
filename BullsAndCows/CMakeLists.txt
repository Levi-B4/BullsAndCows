cmake_minimum_required(VERSION 3.19)
project(BullsAndCows LANGUAGES CXX)

find_package(Qt6 6.5 REQUIRED COMPONENTS Core Widgets)
find_package(Qt6 REQUIRED COMPONENTS Widgets)

qt_standard_project_setup()

include_directories(${CMAKE_CURRENT_SOURCE_DIR})

qt_add_executable(BullsAndCows
    WIN32 MACOSX_BUNDLE
    main.cpp
    bullsandcows_window.cpp
    bullsandcows_window.h
    bullsandcows_window.ui
    build/Desktop_Qt_6_9_2-Debug/BullsAndCows_autogen/include/currentguess.h build/Desktop_Qt_6_9_2-Debug/BullsAndCows_autogen/include/currentguess.cpp

)

target_link_libraries(BullsAndCows
    PRIVATE
        Qt::Core
        Qt::Widgets
)
target_link_libraries(BullsAndCows PRIVATE Qt6::Widgets)

include(GNUInstallDirs)

install(TARGETS BullsAndCows
    BUNDLE  DESTINATION .
    RUNTIME DESTINATION ${CMAKE_INSTALL_BINDIR}
    LIBRARY DESTINATION ${CMAKE_INSTALL_LIBDIR}
)

qt_generate_deploy_app_script(
    TARGET BullsAndCows
    OUTPUT_SCRIPT deploy_script
    NO_UNSUPPORTED_PLATFORM_ERROR
)
install(SCRIPT ${deploy_script})
