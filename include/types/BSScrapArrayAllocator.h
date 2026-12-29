// BSScrapArrayAllocator -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/engine/bscore/BSScrapArrayAllocator.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BSScrapArrayAllocator {
    SKD_METHOD bool Allocate(int auiMinNewSize /* name src: FO4_PDB */, int auiElemSize /* name src: FO4_PDB */); // sub_140ce1010
    SKD_METHOD bool Reallocate(unsigned minCap /* src: GUESS (high) */, unsigned copyFrontCount /* src: GUESS (medium) */, unsigned gap /* src: GUESS (medium) */, unsigned copyBackCount /* src: GUESS (medium) */, unsigned elemSize /* src: GUESS (high) */); // sub_140ce10a0
    SKD_METHOD void Deallocate();                       // sub_140ce11f0
};
