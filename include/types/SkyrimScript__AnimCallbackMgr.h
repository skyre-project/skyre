// SkyrimScript__AnimCallbackMgr -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/script/SkyrimScript__AnimCallbackMgr.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"
#include "types/_nested.h"

struct BSAnimationGraphEvent;  // classhdr: method type
struct BSScript__Internal__VirtualMachine;  // classhdr: method type
struct SkyrimScript__AnimCallbackMgr {
    SKD_METHOD void RemoveEvent(char* key /* src: GUESS (medium) */, void* value /* src: GUESS (medium) */); // sub_1409af5e0
    SKD_METHOD unsigned ProcessAnimationEvent(void* obj__p, BSAnimationGraphEvent* arg); // sub_1409afce0
    SKD_METHOD bool AddLatent(clib::BSTArray<void>* entries /* src: GUESS (medium) */, BSScript__Internal__VirtualMachine* owner /* src: GUESS (low) */, unsigned flags /* src: GUESS (low) */); // sub_1409af230

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x10];
    uint32_t callbacksLock;                  // 10  // src: GUESS (confidence: high) (spin lock taken around every access to the callback table)
    unsigned char _pad_14[0x4];
    unsigned char callbackMap[0x8];          // 18  // src: GUESS (confidence: medium) (hash table of animation callbacks searched and erased per event)
};
static_assert(offsetof(SkyrimScript__AnimCallbackMgr, callbackMap) == 0x18, "SkyrimScript__AnimCallbackMgr layout");
