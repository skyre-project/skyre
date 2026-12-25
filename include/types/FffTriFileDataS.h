// FffTriFileDataS -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/engine/facegen/FutBinaryFileC/FffTriFileDataS.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct FffTriFileDataS {
    SKD_METHOD char* GetDiffMorph(void* unused /* src: GUESS (high) */, unsigned index /* src: GUESS (medium) */); // sub_1415a4eb0
    SKD_METHOD char* GetStatMorph(void* unused, unsigned idx); // sub_1415a5140
    SKD_METHOD float GetDMScale(unsigned int index /* src: GUESS (medium) */); // sub_1415a5070
    SKD_METHOD long long* GetDMName(unsigned int index /* src: GUESS (medium) */); // sub_1415a50e0
};
