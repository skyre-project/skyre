// BSScript__ParentTypeCheck -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below).
// Declares the methods of src/engine/bsscript/BSScript__ParentTypeCheck.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BSScript__LinkerProcessor;

struct BSScript__ParentTypeCheck {
    SKD_METHOD long long sub_1414e3750(char* func /* src: GUESS (medium) */); // sub_1414e3750

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    BSScript__LinkerProcessor* linker;        // 00  src: GUESS (medium)  // type src: GUESS (confidence: medium) (the code passes it to functions of that class)
    void* entryB;                             // 08  src: GUESS (low)
    char hasError;                            // 10  src: GUESS (medium)
};
static_assert(offsetof(BSScript__ParentTypeCheck, hasError) == 0x10, "BSScript__ParentTypeCheck layout");
