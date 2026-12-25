// bhkMemoryAllocator -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/shared/havok/bhkMemoryAllocator.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct bhkMemoryAllocator {
    SKD_METHOD void* blockAlloc(int ainBytes /* name src: FO4_PDB */); // sub_1410a12e0
    SKD_METHOD void* bufAlloc(int* aiReqNumInOut /* name src: FO4_PDB */); // sub_1410a1330
    SKD_METHOD void blockAllocBatch(void** apPtrsOut /* name src: FO4_PDB */, int aiNumPtrs /* name src: FO4_PDB */, int aiBlockSize /* name src: FO4_PDB */); // sub_1410a13c0
    SKD_METHOD void blockFree(void* block__p);          // sub_1410a1440
    SKD_METHOD size_t getAllocatedSize(void* p__p);     // sub_1410a14a0
};
