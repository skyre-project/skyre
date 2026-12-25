// HavokStream -- functions of the original (names from its link map / debug information).
// Declares the methods of src/engine/bsmain/HavokStream.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

// a namespace in the original
struct HavokStream {
    static SKD_METHOD unsigned char ConvertFileForTargetPlatform(const char* path /* src: GUESS (medium) */, const char* savePath /* src: GUESS (medium) */, unsigned int newState /* src: GUESS (low) */); // sub_1403fd980
};
