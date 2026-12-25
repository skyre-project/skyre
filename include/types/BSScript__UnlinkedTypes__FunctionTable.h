// BSScript__UnlinkedTypes__FunctionTable -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/engine/bsscript/BSScript__UnlinkedTypes__FunctionTable.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BSScript__UnlinkedTypes__FunctionTable {
    SKD_METHOD char* FunctionTable();                   // sub_1414e2b80

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];                // 08
};
static_assert(offsetof(BSScript__UnlinkedTypes__FunctionTable, unk08) == 0x8, "BSScript__UnlinkedTypes__FunctionTable layout");
