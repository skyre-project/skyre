// BGSLocalizedString -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/shared/tesforms/BGSLocalizedString.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct TESFile;  // classhdr: method type
struct BGSLocalizedString {
    SKD_METHOD long long QLength();                     // sub_14020d280
    SKD_METHOD bool QEmpty();                           // sub_14020d2d0
    SKD_METHOD long long LoadChunk(TESFile* file /* src: GUESS (high) */); // sub_14020d450
    SKD_METHOD void* Construct_14020d060(const char* name /* src: GUESS (medium) */); // sub_14020d060
    SKD_METHOD bool GetEquals(char* target /* src: GUESS (medium) */); // sub_14020d3d0
};
