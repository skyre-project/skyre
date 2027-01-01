// TextureUseMap -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below).
// Declares the methods of src/shared/tesforms/TextureUseMap.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct TextureUseMap {
    SKD_METHOD void Destruct_1402169c0();               // sub_1402169c0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x8];
    void* userDataMap;                        // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    void* unk18;                              // 18
};
static_assert(offsetof(TextureUseMap, unk18) == 0x18, "TextureUseMap layout");
