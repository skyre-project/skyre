// hkpEndOfStepCallbackUtil::Collision -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct hkpContactListener;
struct hkpSimpleConstraintContactMgr;

struct hkpEndOfStepCallbackUtil__Collision {
    hkpSimpleConstraintContactMgr* mgr;       // 00
    hkpContactListener* listener;             // 08
    int32_t source;                           // 10
    unsigned char _pad_14[0x4];
};

static_assert(sizeof(hkpEndOfStepCallbackUtil__Collision) == 0x18, "hkpEndOfStepCallbackUtil__Collision layout");
static_assert(offsetof(hkpEndOfStepCallbackUtil__Collision, mgr) == 0x00, "hkpEndOfStepCallbackUtil__Collision layout");
static_assert(offsetof(hkpEndOfStepCallbackUtil__Collision, listener) == 0x08, "hkpEndOfStepCallbackUtil__Collision layout");
static_assert(offsetof(hkpEndOfStepCallbackUtil__Collision, source) == 0x10, "hkpEndOfStepCallbackUtil__Collision layout");
