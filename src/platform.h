#pragma once

#ifdef _WIN32
	#include <conio.h>
	#define CLEAR_SCREEN() System("cls");
	#define SLEEP_MS(ms) Sleep(ms)
#else
	#include <unistd.h>
	#define CLEAR_SCREEN() printf("\e[1;1H\e[2J")
	#define SLEEP_MS(ms) usleep((ms) * 1000)
#endif
