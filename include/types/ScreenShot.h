// ScreenShot -- functions of the original (names from its link map / debug information).
// Declares the methods of src/engine/bsgraphics/ScreenShot.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

// a namespace in the original
struct ScreenShot {
    static SKD_METHOD __int64 TakeScreenShot(const char* Source, unsigned int fileType /* src: GUESS (low) */); // sub_140665c30
    static SKD_METHOD void SaveToFile(const uint8_t* pixels /* src: GUESS (high) */, const int* dims /* src: GUESS (high) */, const char* path /* src: GUESS (high) */); // sub_1406660b0
};
