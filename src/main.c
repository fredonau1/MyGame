#include <SDL3/SDL.h>
#include <SDL3/SDL_events.h>
#include <SDL3/SDL_hints.h>
#include <SDL3/SDL_keyboard.h>
#include <SDL3/SDL_main.h>
#include <SDL3/SDL_oldnames.h>
#include <SDL3/SDL_render.h>
#include <SDL3/SDL_video.h>
#include <map.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(int argc, char **argv) {
  // unsigned int test_x = strtol(argv[1], &argv[32], 10);
  // unsigned int test_y = strtol(argv[2], &argv[32], 10);

  // char *new_map = createMap(test_x, test_y, MAP_TYPE_DIRS);
  // uint32_t size_x = 0;
  // uint32_t size_y = 0;
  // getMapByteSize(new_map, &size_x, &size_y);

  // printf("Game: %u, %u, total: %u\n", size_x, size_y, size_x * size_y);
  printf("%d\n", SDL_VERSION);

  SDL_SetHint(SDL_HINT_VIDEO_DRIVER, "x11");
  SDL_Init(SDL_INIT_VIDEO);

  SDL_Renderer *renderer;
  SDL_Window *window;
  SDL_CreateWindowAndRenderer("title", 1280, 720,
                              SDL_WINDOW_RESIZABLE | SDL_WINDOW_VULKAN |
                                  SDL_WINDOW_SURFACE_VSYNC_DISABLED,
                              &window, &renderer);

  bool quit = false;

  SDL_ShowWindow(window);

  int num_keys = 0;
  const bool *keys = SDL_GetKeyboardState(&num_keys);
  ulong counter = 0;

  while (!quit) {
    counter++;
    SDL_Event e;
    while (SDL_PollEvent(&e)) {
      if (e.type == SDL_EVENT_QUIT) {
        quit = 1;
      }
    }
    clock_t t = clock();
    SDL_SetRenderDrawColor(renderer, 0, 0, 0, 255);
    SDL_RenderClear(renderer);
    SDL_SetRenderDrawColor(renderer, 255, 255, 255, 255);
    SDL_RenderDebugText(renderer, 0, 0, "Hello");
    SDL_SetRenderDrawColorFloat(renderer, 155, 155, 255, 255);
    SDL_FRect rect = {100, 100, 50, 50};
    SDL_RenderRect(renderer, &rect);
    static int offset = 0;
    for (int x = 0; x < 200; x++) {
      for (int y = 0; y < 200; y++) {
        SDL_RenderPoint(renderer, x * 2 + offset, y * 2);
      }
    }
    if (keys[SDL_SCANCODE_A]) {
      // printf("A is pressed!\n");
      offset -= 1;
    }
    if (keys[SDL_SCANCODE_D]) {
      offset += 1;
    }
    SDL_RenderPresent(renderer);
    // SDL_UpdateWindowSurface(window);
    t = clock() - t;
    if (counter % 100 == 0) {
      printf("framtime: %ldl\n", t);
      printf("counter: %ld\n", counter);
    }
  }
}
