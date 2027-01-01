// SandBoxTarget -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/shared/tesforms/SandBoxTarget.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BGSLoadGameBuffer;  // classhdr: method type
struct SandBoxTarget {
    __declspec(noinline) int* Construct_14047d4c0(int* src /* src: GUESS (medium) */, int procedure /* src: GUESS (low) */, int a4 /* src: GUESS (low) */); // sub_14047d4c0
    SKD_METHOD long long LoadGame(BGSLoadGameBuffer* buffer /* src: GUESS (medium) */); // sub_14047d5e0
};
