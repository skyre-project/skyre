// _Fac_node -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/engine/facegen/_Fac_node.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct _Fac_node {
    __declspec(noinline) void* Destruct_1415a6cec();              // sub_1415a6cec

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x8];
    void* unk08;                             // 08
};
static_assert(offsetof(_Fac_node, unk08) == 0x8, "_Fac_node layout");
