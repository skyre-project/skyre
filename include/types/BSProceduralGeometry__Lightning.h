// BSProceduralGeometry__Lightning -- functions of the original (names from its link map / debug information).
// Declares the methods of src/engine/bsgraphics/BSProceduralGeometry__Lightning.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

// a namespace in the original
struct Struct_141005640;  // classhdr: method type
struct BSProceduralGeometry__Lightning {
    static SKD_METHOD bool sub_141005c70(void* a1__p, void* a2__p); // sub_141005c70
    static SKD_METHOD bool CreateInstance(const uint16_t* spec /* src: GUESS (low) */, void* grid__p); // sub_141005cd0
    static SKD_METHOD void Process(void* arParams__p, Struct_141005640* arInstance /* name src: FO4_PDB */); // sub_141006000
    static SKD_METHOD unsigned int GetBranchSubdivisions(unsigned short branchSegments /* src: GUESS (medium) */); // sub_1410068c0
    static SKD_METHOD long long CreateBranches(void* self__p, int parentIndex /* src: GUESS (medium) */, unsigned short rangeHi /* src: GUESS (low) */, unsigned short rangeLo /* src: GUESS (low) */, unsigned short attr /* src: GUESS (low) */, short depth /* src: GUESS (medium) */); // sub_1410068e0
    static SKD_METHOD long long OffsetHelper(char* buf /* src: GUESS (medium) */, unsigned short lo /* src: GUESS (medium) */, unsigned short hi /* src: GUESS (medium) */, float scale /* src: GUESS (medium) */); // sub_141006a40
    static SKD_METHOD __int64 GetRandomBranchPos(void* self__p, float* vec3Records /* src: GUESS (medium) */, float* outVec /* src: GUESS (high) */); // sub_141006bd0
};
