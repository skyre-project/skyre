// NiSqrDistance -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/netimmerse/NiCollision/NiSqrDistance.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct Struct_140f46480;  // classhdr: method type
struct NiSqrDistance {
    static SKD_METHOD float Compute(float* kPoint /* name src: FO4_PDB */, float* kBox /* name src: FO4_PDB */, float* fBoxParam0 /* name src: FO4_PDB */, float* fBoxParam1 /* name src: FO4_PDB */, float* fBoxParam2 /* name src: FO4_PDB */); // sub_140f44340
    static SKD_METHOD float Compute_140f46b40(float* point /* src: GUESS (medium) */, float* segment /* src: GUESS (medium) */, float* outT /* src: GUESS (medium) */); // sub_140f46b40
    static SKD_METHOD float Compute_140f46c30(void* segment0__p, void* segment1__p, float* closestParamA /* src: GUESS (high) */, float* closestParamB /* src: GUESS (high) */); // sub_140f46c30
    static SKD_METHOD float Compute_140f4a0d0(float* kPnt /* name src: FO4_PDB */, Struct_140f46480* kTri /* name src: FO4_PDB */, float* fTriParam0 /* name src: FO4_PDB */, float* fTriParam1 /* name src: FO4_PDB */); // sub_140f4a0d0
};
