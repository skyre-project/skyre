// BSScript__MergedBoundScript -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below).
// Declares the methods of src/engine/bsscript/BSScript__MergedBoundScript.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BSScript__BoundScript;
struct BSScript__MergedBoundScript {
    SKD_METHOD int GetDiffType();                       // sub_141498c10
    SKD_METHOD unsigned GetMaxPropertyCount();          // sub_141498f90
    SKD_METHOD uint32_t GetPropertyCount();             // sub_141498c90

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    BSScript__BoundScript* primaryScript;     // 00  // src: GUESS (confidence: low) (the name its methods used for it)  // type src: FO4_PDB
    BSScript__BoundScript* fallbackScript;    // 08  // src: GUESS (confidence: low) (the name its methods used for it)  // type src: FO4_PDB
};
static_assert(offsetof(BSScript__MergedBoundScript, fallbackScript) == 0x08, "BSScript__MergedBoundScript layout");
