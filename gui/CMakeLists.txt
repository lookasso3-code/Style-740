qt_add_executable(Style740
    main.cpp
    MainWindow.cpp
    MainWindow.h
    MainWindow.ui
)

target_link_libraries(Style740
    Qt6::Widgets
    Qt6::Concurrent
    style740engine
)
