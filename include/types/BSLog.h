// BSLog -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/engine/bsresource/BSLog.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BSLog {
    SKD_METHOD signed int CycleLog();                   // sub_140ff9f50
    SKD_METHOD char WriteEntry(const char* msg /* src: GUESS (medium) */, unsigned char flag /* src: GUESS (low) */); // sub_140ffa1a0
    SKD_METHOD char WriteData(char* input /* src: GUESS (medium) */, unsigned int size /* src: GUESS (medium) */, bool commit /* src: GUESS (medium) */); // sub_140ffa3f0
    SKD_METHOD bool FlushBufferToFile(unsigned int n /* src: GUESS (low) */, bool flag /* src: GUESS (medium) */); // sub_140ffa5d0
    SKD_METHOD unsigned long long GetBufferFreeSpace(); // sub_140ffa6f0
};
