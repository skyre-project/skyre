// BSPathingAvoidNodeArray -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/shared/pathfinding/BSPathingAvoidNodeArray.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BSPathingAvoidNodeArray {
    void* buffer;                             // 00  src: FO4_PDB (confidence: medium) BSPathingAvoidNodeArray::pBuffer
    unsigned char _pad_8[0x8];
    uint32_t size;                            // 10  src: FO4_PDB (confidence: medium) BSPathingAvoidNodeArray::iSize
    unsigned char _pad_14[0xC];
    SKD_METHOD float ComputeCenter(float* query /* src: GUESS (medium) */, float* centroid /* src: GUESS (medium) */); // sub_1411feb10
};
static_assert(sizeof(BSPathingAvoidNodeArray) == 0x20, "BSPathingAvoidNodeArray layout");  // size: Fallout 4's class, whose members fit everywhere the methods here read
