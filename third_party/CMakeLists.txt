option(SDL_EXAMPLES "Build SDL examples" OFF)
option(SDL_TESTS "Build SDL tests" OFF)
option(SDLIMAGE_SAMPLES "Build SDL_image samples" OFF)
option(SDLMIXER_EXAMPLES "Build SDL_mixer examples" OFF)
option(SDLMIXER_TESTS "Build SDL_mixer tests" OFF)
option(SDLTTF_SAMPLES "Build SDL_ttf samples" OFF)
option(SDLTTF_VENDORED "Use vendored third-party libraries" ON)

add_subdirectory(SDL)
add_subdirectory(SDL_image)
add_subdirectory(SDL_mixer)
add_subdirectory(SDL_ttf)

add_library(SDL3_ALL INTERFACE)

target_link_libraries(SDL3_ALL INTERFACE
    SDL3::SDL3
    SDL3_image::SDL3_image
    SDL3_mixer::SDL3_mixer
    SDL3_ttf::SDL3_ttf
)