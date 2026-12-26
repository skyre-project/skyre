// NiInitOptions -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/netimmerse/NiSystem/NiInitOptions.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct NiInitOptions {
    SKD_METHOD char* Construct_140eae990();             // sub_140eae990

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    void* allocator;                         // 00  // src: GUESS (confidence: high) (the constructor stores a new NiStandardAllocator here)
    char unk08;                              // 08
};
static_assert(offsetof(NiInitOptions, unk08) == 0x8, "NiInitOptions layout");
