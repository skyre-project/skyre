// BSFaceGenDB__FG -- functions of the original (names from its link map / debug information).
// Declares the methods of src/engine/facegen/BSFaceGenDB__FG.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"
#include "skd_ints.h"

// a namespace in the original
struct Struct_1404291e0;  // classhdr: method type
struct BSFaceGenDB__FG {
    static SKD_METHOD unsigned int Demand(char* Source, volatile long** refSlot /* src: GUESS (medium) out ref slot */); // sub_1404286e0
    static SKD_METHOD __int64 ExistsIn(char* relPath /* src: GUESS (medium) */); // sub_140428a20
    static SKD_METHOD bool GetCached(char* Source /* src: GUESS (high) */, long long* outEntry /* src: GUESS (medium) */); // sub_140428a80
    static SKD_METHOD int Request(char* Source, Struct_1404291e0* outHandle /* src: GUESS (medium) */, char flagArg /* src: GUESS (low) */, int prio /* src: GUESS (medium) */); // sub_1404291e0
};
