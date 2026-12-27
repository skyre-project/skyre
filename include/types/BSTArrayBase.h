// BSTArrayBase -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/engine/bscore/BSTArrayBase.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BSTArrayBase {
    SKD_METHOD unsigned AddUninitialized(void* arFunctor__p, unsigned auiAllocSize /* name src: FO4_PDB */, unsigned auiElemSize /* name src: FO4_PDB */); // sub_140ce0a20
    SKD_METHOD bool InsertUninitialized(void* alloc__p, char* data /* src: GUESS (high) */, unsigned cap /* src: GUESS (high) */, unsigned index /* src: GUESS (high) */, int elem /* src: GUESS (high) */); // sub_140ce0ab0
    SKD_METHOD unsigned char SetAllocSize(void*** arFunctor /* name src: FO4_PDB */, unsigned auiAllocSize /* name src: FO4_PDB */, unsigned auiNewAllocSize /* name src: FO4_PDB */, int auiElemSize /* name src: FO4_PDB */); // sub_140ce0c10
    SKD_METHOD void Destruct_1404086e0() noexcept;             // sub_1404086e0
    SKD_METHOD char InitialReserve(void*** obj, unsigned int n, unsigned int a); // sub_140ce09f0
};
