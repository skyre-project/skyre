// SkyrimVM__WaitingTimerSaveFunctor -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/SkyrimVM__WaitingTimerSaveFunctor.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct SkyrimVM__WaitingTimerSaveFunctor {
    SKD_METHOD bool sub_1409ea950(void* saveStateRaw__p); // sub_1409ea950

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    void* waitingTimers;                     // 00  // src: GUESS (confidence: medium) (array of timer entries that are each saved with their stack ID)
    unsigned char _pad_8[0x8];
    uint32_t waitingTimerCount;              // 10  // src: GUESS (confidence: medium) (number of timer entries in the array that is saved)
};
static_assert(offsetof(SkyrimVM__WaitingTimerSaveFunctor, waitingTimerCount) == 0x10, "SkyrimVM__WaitingTimerSaveFunctor layout");
