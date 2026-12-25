// BSJobs -- functions of the original (names from its link map / debug information).
// Declares the methods of src/engine/bscore/BSJobs.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"
#include "skd_ints.h"

// a namespace in the original
struct BSJobs {
    static SKD_METHOD int CountSetBits(unsigned long long bitMask /* name src: FO4_PDB */); // sub_140ebb820
    static SKD_METHOD int GetCPUCount(int* out2 /* src: GUESS (low) */, int* out1 /* src: GUESS (low) */, int* out0 /* src: GUESS (low) */); // sub_140ebbb60
};
