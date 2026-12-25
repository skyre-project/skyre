// hkpCollisionDispatcher::Agent3Funcs -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct hkpCollisionDispatcher__Agent3Funcs {
    void* createFunc;                         // 00
    void* destroyFunc;                        // 08
    void* cleanupFunc;                        // 10
    void* removePointFunc;                    // 18
    void* commitPotentialFunc;                // 20
    void* createZombieFunc;                   // 28
    void* updateFilterFunc;                   // 30
    void* calcStatisticsFunc;                 // 38
    void* invalidateTimFunc;                  // 40
    void* warpTimeFunc;                       // 48
    void* sepNormalFunc;                      // 50
    void* processFunc;                        // 58
    void* processMidphaseFunc;                // 60
    void* processPostMidphaseFunc;            // 68
    bool isPredictive;                        // 70
    bool ignoreSymmetricVersion;              // 71
    bool reusePreviousEntry;                  // 72
    unsigned char _pad_73[0xD];
};

static_assert(sizeof(hkpCollisionDispatcher__Agent3Funcs) == 0x80, "hkpCollisionDispatcher__Agent3Funcs layout");
static_assert(offsetof(hkpCollisionDispatcher__Agent3Funcs, createFunc) == 0x00, "hkpCollisionDispatcher__Agent3Funcs layout");
static_assert(offsetof(hkpCollisionDispatcher__Agent3Funcs, destroyFunc) == 0x08, "hkpCollisionDispatcher__Agent3Funcs layout");
static_assert(offsetof(hkpCollisionDispatcher__Agent3Funcs, cleanupFunc) == 0x10, "hkpCollisionDispatcher__Agent3Funcs layout");
static_assert(offsetof(hkpCollisionDispatcher__Agent3Funcs, removePointFunc) == 0x18, "hkpCollisionDispatcher__Agent3Funcs layout");
static_assert(offsetof(hkpCollisionDispatcher__Agent3Funcs, commitPotentialFunc) == 0x20, "hkpCollisionDispatcher__Agent3Funcs layout");
static_assert(offsetof(hkpCollisionDispatcher__Agent3Funcs, createZombieFunc) == 0x28, "hkpCollisionDispatcher__Agent3Funcs layout");
static_assert(offsetof(hkpCollisionDispatcher__Agent3Funcs, updateFilterFunc) == 0x30, "hkpCollisionDispatcher__Agent3Funcs layout");
static_assert(offsetof(hkpCollisionDispatcher__Agent3Funcs, calcStatisticsFunc) == 0x38, "hkpCollisionDispatcher__Agent3Funcs layout");
static_assert(offsetof(hkpCollisionDispatcher__Agent3Funcs, invalidateTimFunc) == 0x40, "hkpCollisionDispatcher__Agent3Funcs layout");
static_assert(offsetof(hkpCollisionDispatcher__Agent3Funcs, warpTimeFunc) == 0x48, "hkpCollisionDispatcher__Agent3Funcs layout");
static_assert(offsetof(hkpCollisionDispatcher__Agent3Funcs, sepNormalFunc) == 0x50, "hkpCollisionDispatcher__Agent3Funcs layout");
static_assert(offsetof(hkpCollisionDispatcher__Agent3Funcs, processFunc) == 0x58, "hkpCollisionDispatcher__Agent3Funcs layout");
static_assert(offsetof(hkpCollisionDispatcher__Agent3Funcs, processMidphaseFunc) == 0x60, "hkpCollisionDispatcher__Agent3Funcs layout");
static_assert(offsetof(hkpCollisionDispatcher__Agent3Funcs, processPostMidphaseFunc) == 0x68, "hkpCollisionDispatcher__Agent3Funcs layout");
static_assert(offsetof(hkpCollisionDispatcher__Agent3Funcs, isPredictive) == 0x70, "hkpCollisionDispatcher__Agent3Funcs layout");
static_assert(offsetof(hkpCollisionDispatcher__Agent3Funcs, ignoreSymmetricVersion) == 0x71, "hkpCollisionDispatcher__Agent3Funcs layout");
static_assert(offsetof(hkpCollisionDispatcher__Agent3Funcs, reusePreviousEntry) == 0x72, "hkpCollisionDispatcher__Agent3Funcs layout");
