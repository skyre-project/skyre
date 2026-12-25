// hkString -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/game/misc/hkString.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct hkString {
    static SKD_METHOD int strCasecmp(long long a /* name src: FO4_PDB */, unsigned char* b /* name src: FO4_PDB */); // sub_140aa5930
    static SKD_METHOD unsigned long long strLen(const char* str /* src: GUESS (high) */); // sub_140aa5a90
    SKD_METHOD bool* beginsWith(const char* str, const char* prefix); // sub_140aa5c10
    SKD_METHOD void memCmp(char* b, char* c);           // sub_140aa5fe0
};
