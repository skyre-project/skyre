// SkyrimVM__WaitingTimerSaveFunctor -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/SkyrimVM__WaitingTimerSaveFunctor.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"
#include "types/_nested.h"

struct SkyrimVM__WaitingTimerSaveFunctor {
    SKD_METHOD bool sub_1409ea950(void* saveStateRaw__p); // sub_1409ea950

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    clib::BSTArray<void> waitingTimers;       // 00  BSTArray  // src: GUESS (confidence: medium) (array of timer entries that are each saved with their stack ID) // size: src: GUESS (confidence: medium) (number of timer entries in the array that is saved)
};
static_assert(offsetof(SkyrimVM__WaitingTimerSaveFunctor, waitingTimers.size) == 0x10, "SkyrimVM__WaitingTimerSaveFunctor layout");
