add_library(style740engine STATIC
    src/Engine.cpp
)

target_include_directories(style740engine PUBLIC
    ${CMAKE_CURRENT_SOURCE_DIR}/include
)
