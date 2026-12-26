#include <SDL3/SDL.h>
#include <SDL3/SDL_main.h>
#include <SDL3/SDL_video.h>
#include <stdlib.h>


#define SDL_FLAGS SDL_INIT_VIDEO

#define SCREEN_W 800
#define SCREEN_H 600


int main(int argc, char **argv)
{
    SDL_Init(SDL_FLAGS);

    SDL_Window *window = SDL_CreateWindow("Renderer Project", SCREEN_W, SCREEN_H, 0);

    if (window == NULL) {
        fprintf(stderr, "Error initializing window: %s\n", SDL_GetError());
        return EXIT_FAILURE;
    }

    SDL_Renderer *renderer = SDL_CreateRenderer(window, NULL);

    if (renderer == NULL) {
        fprintf(stderr, "Error initializing renderer: %s\n", SDL_GetError());
        return EXIT_FAILURE;
    }

    SDL_SetRenderDrawColor(renderer, 0, 0, 255, 255);
    SDL_RenderClear(renderer);
    SDL_RenderPresent(renderer);

    SDL_Event event;
    bool window_should_close = false;

    while (!window_should_close) {
        while(SDL_PollEvent(&event)) {
            if (event.type == SDL_EVENT_QUIT)
                window_should_close = true;
        }
    }
    SDL_DestroyWindow(window);
    SDL_DestroyRenderer(renderer);
    SDL_Quit();
    return EXIT_SUCCESS;
}
