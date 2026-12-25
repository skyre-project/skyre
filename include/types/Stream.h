// Stream -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/game/Stream.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct Stream {
    SKD_METHOD int WriteStringWithLength(const char* str /* src: GUESS (high) */, bool isShortLen /* src: GUESS (high) */); // sub_1402fedf0
    SKD_METHOD int WriteU16(unsigned short value /* src: GUESS (medium) */); // sub_1409bb300
    SKD_METHOD unsigned long long WriteByte(char ch /* src: GUESS (medium) */); // sub_1409ebe00
};
