// BShkbHkxDB -- functions of the original (names from its link map / debug information).
// Declares the methods of src/engine/bsanimation/BShkbHkxDB/BShkbHkxDB.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

// a namespace in the original
struct Struct_140bc6940;  // classhdr: method type
struct BShkbHkxDB {
    static SKD_METHOD char KillSDM();                   // sub_140bc5100
    static SKD_METHOD int Request(char* Source /* src: GUESS (medium) */, Struct_140bc6940** out /* src: GUESS (medium) */, unsigned char flags /* src: GUESS (low) */, int c /* src: GUESS (low) */, long long d /* src: GUESS (low) */); // sub_140bc5170
    static SKD_METHOD int Request_140bc5230(void* id__p, Struct_140bc6940** out /* src: GUESS (medium) */, unsigned char flag, unsigned prio /* src: GUESS (medium) */, long long arg5); // sub_140bc5230
    static SKD_METHOD unsigned int Demand(char* Source, Struct_140bc6940** outPath /* src: GUESS (medium) */, bool flag /* src: GUESS (low) */, void* ctx__p); // sub_140bc52e0
};
