// BShkbHkxDB__NameContext -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/engine/bsanimation/BShkbHkxDB/BShkbHkxDB__NameContext.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BShkbHkxDB__NameContext {
    SKD_METHOD void* NameContext(void* apNameText /* name src: FO4_PDB */); // sub_140bc4f00

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x108];
    void* unk108;                            // 108
};
static_assert(offsetof(BShkbHkxDB__NameContext, unk108) == 0x108, "BShkbHkxDB__NameContext layout");
