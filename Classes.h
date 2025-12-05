#pragma once
#include <windows.h>    
//------------------------------------------------------------------------------//Структура окна
struct Window {
    HWND hWnd;
    HDC device_context;
    HDC context;
    int width, height;
};
Window window;
//------------------------------------------------------------------------------//
