file(GLOB_RECURSE ENGINE_SOURCES
    *.cpp
)

add_library(tengine SHARED ${ENGINE_SOURCES})

target_compile_definitions(tengine PRIVATE TEXPORTS)

target_link_libraries(tengine SDL3_ALL tgame_include)

set_target_properties(tengine PROPERTIES
    PREFIX ""
)