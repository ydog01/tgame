file(GLOB_RECURSE TGAME_SOURCES
    ${CMAKE_CURRENT_SOURCE_DIR}/*.cpp
)

add_executable(tgame ${TGAME_SOURCES})

target_link_libraries(tgame PRIVATE tengine)