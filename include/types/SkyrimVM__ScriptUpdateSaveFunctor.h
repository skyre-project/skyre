// SkyrimVM__ScriptUpdateSaveFunctor -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/SkyrimVM__ScriptUpdateSaveFunctor.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct SkyrimVM__ScriptUpdateSaveFunctor {
    SKD_METHOD int sub_1409e7290(void* entryRef__p);    // sub_1409e7290

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    bool saveSucceeded;                      // 00  // src: GUESS (confidence: medium) (set from the result of each write and cleared on failure)
    unsigned char _pad_1[0x7];
    void* saveStorage;                       // 08  // src: GUESS (confidence: high) (output that the flag, time offset and handle are written to)
    int32_t currentTime;                     // 10  // src: GUESS (confidence: high) (subtracted from the target time and logged as Current)
    uint32_t maxUpdateOffset;                // 14  // src: GUESS (confidence: high) (larger offsets are reported as over the maximum and forced down)
    void* handleWriter;                      // 18  // src: GUESS (confidence: high) (its WriteHandle saves the object handle of each entry)
    void* virtualMachine;                    // 20  // src: GUESS (confidence: high) (SkyrimVM stores its virtual machine here; used to log warnings)
};
static_assert(offsetof(SkyrimVM__ScriptUpdateSaveFunctor, virtualMachine) == 0x20, "SkyrimVM__ScriptUpdateSaveFunctor layout");
