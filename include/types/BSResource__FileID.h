// BSResource__FileID -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/engine/bsresource/BSResource__FileID.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BSResource__FileID {
    SKD_METHOD long long FileID(char* path /* src: GUESS (medium) */); // sub_140ed3d50

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    int64_t unk00;                           // 00
};
static_assert(offsetof(BSResource__FileID, unk00) == 0x0, "BSResource__FileID layout");
