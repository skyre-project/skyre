// hkpCollisionDispatcher::AgentFuncs -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct hkpCollisionDispatcher__AgentFuncs {
    void* createFunc;                         // 00
    void* getPenetrationsFunc;                // 08
    void* getClosestPointFunc;                // 10
    void* linearCastFunc;                     // 18
    bool isFlipped;                           // 20
    bool isPredictive;                        // 21
    unsigned char _pad_22[0x6];
};

static_assert(sizeof(hkpCollisionDispatcher__AgentFuncs) == 0x28, "hkpCollisionDispatcher__AgentFuncs layout");
static_assert(offsetof(hkpCollisionDispatcher__AgentFuncs, createFunc) == 0x00, "hkpCollisionDispatcher__AgentFuncs layout");
static_assert(offsetof(hkpCollisionDispatcher__AgentFuncs, getPenetrationsFunc) == 0x08, "hkpCollisionDispatcher__AgentFuncs layout");
static_assert(offsetof(hkpCollisionDispatcher__AgentFuncs, getClosestPointFunc) == 0x10, "hkpCollisionDispatcher__AgentFuncs layout");
static_assert(offsetof(hkpCollisionDispatcher__AgentFuncs, linearCastFunc) == 0x18, "hkpCollisionDispatcher__AgentFuncs layout");
static_assert(offsetof(hkpCollisionDispatcher__AgentFuncs, isFlipped) == 0x20, "hkpCollisionDispatcher__AgentFuncs layout");
static_assert(offsetof(hkpCollisionDispatcher__AgentFuncs, isPredictive) == 0x21, "hkpCollisionDispatcher__AgentFuncs layout");
