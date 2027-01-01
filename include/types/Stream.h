// Stream -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below).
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

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    void* vtbl;                               // 00  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    unsigned char swapBytes[0x4];             // 0C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* streamBuffer;                       // 10  src: GUESS (medium)
    unsigned char useStreamBuffer[0x8];       // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(offsetof(Stream, useStreamBuffer) == 0x18, "Stream layout");
