// BSScript__PropertyTypeCheck -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below).
// Declares the methods of src/engine/bsscript/BSScript__PropertyTypeCheck.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct Struct_140383dd0;  // classhdr: method type
struct BSScript__PropertyTypeCheck {
    SKD_METHOD __int64 sub_1414e3890(const char** propName /* src: GUESS (medium) */, Struct_140383dd0* prop /* src: GUESS (medium) */); // sub_1414e3890

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    void* linkerProcessor;                    // 00  src: GUESS (medium)
    void* objectName;                         // 08  src: GUESS (medium)
    unsigned char hasFailed;                  // 10  src: GUESS (medium)
};
static_assert(offsetof(BSScript__PropertyTypeCheck, hasFailed) == 0x10, "BSScript__PropertyTypeCheck layout");
