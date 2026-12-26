// BSActorPathingMessageQueue -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/shared/tesforms/BSActorPathingMessageQueue.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BSActorPathingMessageQueue {
    SKD_METHOD char Push(void* entry__p);               // sub_1411f2ab0
    SKD_METHOD bool TryPop(void* sink__p);              // sub_1411f2cc0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x8];
    unsigned char messages[0x20];            // 08  // src: GUESS (confidence: high) (Push appends to it and TryPop hands its items out and clears it)
    unsigned char queueLock[0x8];            // 28  // src: GUESS (confidence: high) (recursive lock taken around Push and TryPop)
};
static_assert(offsetof(BSActorPathingMessageQueue, queueLock) == 0x28, "BSActorPathingMessageQueue layout");
