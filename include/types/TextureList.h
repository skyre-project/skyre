// TextureList -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below).
// Declares the methods of src/game/misc/TextureList.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct TextureList {
    SKD_METHOD void* Construct_141595e10();             // sub_141595e10

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned int version;                     // 00  (set to 1)  src: GUESS (low)
    unsigned int size;                        // 04  (set to 0x5210, the object size)  src: GUESS (medium)
    unsigned long long unk08;                 // 08  (set to 0x23)
};
static_assert(offsetof(TextureList, unk08) == 0x08, "TextureList layout");
