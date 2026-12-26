// BSScript__Internal__NativeFunctionStub__CreationParameters -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/engine/bsscript/BSScript__Internal__NativeFunctionStub__CreationParameters.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BSScript__Internal__NativeFunctionStub__CreationParameters {
    SKD_METHOD long long Destruct_1414dc6b0();          // sub_1414dc6b0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x8];
    unsigned char objName[0x8];              // 08  // src: FO4_PDB (confidence: high) CreationParameters::sObjName (second string; destructors release the members in the same order)
    unsigned char unk10[0x10];               // 10
    unsigned char unk20[0x18];               // 20
    unsigned char docString[0x8];            // 38  // src: FO4_PDB (confidence: high) CreationParameters::sDocString (string released first in matched destructors)
};
static_assert(offsetof(BSScript__Internal__NativeFunctionStub__CreationParameters, docString) == 0x38, "BSScript__Internal__NativeFunctionStub__CreationParameters layout");
