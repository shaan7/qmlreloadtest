cmake_minimum_required(VERSION 3.19)
project(qmlreloadtest LANGUAGES CXX)

find_package(Qt6 6.5 REQUIRED COMPONENTS Core Quick QuickWidgets)

qt_standard_project_setup()

qt_add_executable(qmlreloadtest
    main.cpp

    main.qml
    Circle.qml
    Rect.qml
    SomeTexts.qml
)

# Pass the source directory to the compiler as a macro
target_compile_definitions(qmlreloadtest PRIVATE QML_SOURCE_DIR=\"${CMAKE_SOURCE_DIR}\")

target_link_libraries(qmlreloadtest
    PRIVATE
        Qt::Core
        Qt::Quick
        Qt::QuickWidgets
)

include(GNUInstallDirs)

install(TARGETS qmlreloadtest
    BUNDLE  DESTINATION .
    RUNTIME DESTINATION ${CMAKE_INSTALL_BINDIR}
    LIBRARY DESTINATION ${CMAKE_INSTALL_LIBDIR}
)
