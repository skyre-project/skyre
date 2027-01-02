// BSScript__StateTypeCheck -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below).
// Declares the methods of src/engine/bsscript/BSScript__StateTypeCheck.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BSScript__LinkerProcessor;

struct BSScript__StateTypeCheck {
    SKD_METHOD long long sub_1414e3d00(long long state /* src: GUESS (low) */); // sub_1414e3d00

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    BSScript__LinkerProcessor* linker;        // 00  src: GUESS (medium)  // type src: GUESS (confidence: medium) (the code passes it to functions of that class)
    void* objectType;                         // 08  src: GUESS (medium)
    char hasError;                            // 10  src: GUESS (medium)
};
static_assert(offsetof(BSScript__StateTypeCheck, hasError) == 0x10, "BSScript__StateTypeCheck layout");
