#include <stdio.h>
#include <stdlib.h>
#include <SDL3/SDL.h>


int main() {
	printf("hello world");
	SDL_Window *pwindow = SDL_CreateWindow("Image Viewer",SDL_WINDOWPOS_CENTERED, SDL_windowposce
	, 900, 600);
	return 0;

}