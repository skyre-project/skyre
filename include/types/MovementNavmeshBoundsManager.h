// MovementNavmeshBoundsManager -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below).
// Declares the methods of src/game/ai/MovementNavmeshBoundsManager.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct MovementNavmeshBoundsManager {
    SKD_METHOD char AddOperation(void* item__p);        // sub_141212790
    __declspec(noinline) unsigned RemoveAllPendingOperations();   // sub_141212860

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x4];
    unsigned long lock;                       // 04  lock  src: GUESS (medium)
};
static_assert(offsetof(MovementNavmeshBoundsManager, lock) == 0x04, "MovementNavmeshBoundsManager layout");
