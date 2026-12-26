// SkyrimVM__LOSEventSaveFunctor -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/SkyrimVM__LOSEventSaveFunctor.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct SkyrimVM__LOSEventSaveFunctor {
    SKD_METHOD bool sub_1409e71b0(void* entry__p);      // sub_1409e71b0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    bool succeeded;                          // 00  // src: GUESS (confidence: medium) (holds the result of the writes and is tested before the next entry)
    unsigned char _pad_1[0x7];
    void* saveStream;                        // 08  // src: GUESS (confidence: high) (the line of sight event data is written to this storage)
    void* unk10;                             // 10
};
static_assert(offsetof(SkyrimVM__LOSEventSaveFunctor, unk10) == 0x10, "SkyrimVM__LOSEventSaveFunctor layout");
