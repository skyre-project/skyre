// BSScript__Internal__ScriptFunction__CreationParameters -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/engine/bsscript/BSScript__Internal__ScriptFunction__CreationParameters.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"
#include "types/_nested.h"

struct BSScript__Internal__ScriptFunction__CreationParameters {
    SKD_METHOD void Destruct_1414dc6f0();               // sub_1414dc6f0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x68];
    clib::BSTArray<void> lineNumbers;         // 68  BSTArray  // src: FO4_PDB (confidence: high) CreationParameters::kLineNumbers (tested before the line number array is freed in both destructors) // size: src: FO4_PDB (confidence: high) CreationParameters::kLineNumbers.iSize (zeroed after that array is freed in both destructors)
};
static_assert(offsetof(BSScript__Internal__ScriptFunction__CreationParameters, lineNumbers.size) == 0x78, "BSScript__Internal__ScriptFunction__CreationParameters layout");
