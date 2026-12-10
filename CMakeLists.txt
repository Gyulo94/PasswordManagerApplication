cmake_minimum_required(VERSION 3.19)
project(EncryptedPasswordManagerApplication LANGUAGES CXX)

find_package(Qt6 6.5 REQUIRED COMPONENTS Core Widgets)

qt_standard_project_setup()

qt_add_executable(EncryptedPasswordManagerApplication
    WIN32 MACOSX_BUNDLE
    main.cpp
    mainwindow.cpp
    mainwindow.h
    mainwindow.ui
    passwordManager.cpp
    passwordModel.cpp
)

target_link_libraries(EncryptedPasswordManagerApplication
    PRIVATE
        Qt::Core
        Qt::Widgets
)

install(TARGETS EncryptedPasswordManagerApplication
    BUNDLE DESTINATION .
    RUNTIME DESTINATION ${CMAKE_INSTALL_BINDIR}
    LIBRARY DESTINATION ${CMAKE_INSTALL_LIBDIR}
)

qt_generate_deploy_app_script(
    TARGET EncryptedPasswordManagerApplication
    OUTPUT_SCRIPT deploy_script
    NO_UNSUPPORTED_PLATFORM_ERROR
)
install(SCRIPT ${deploy_script})
