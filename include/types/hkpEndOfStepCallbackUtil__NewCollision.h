// hkpEndOfStepCallbackUtil::NewCollision -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// inherit.py: bases at hkpEndOfStepCallbackUtil__Collision=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"
#include "types/hkpEndOfStepCallbackUtil__Collision.h"


struct hkpEndOfStepCallbackUtil__NewCollision : public hkpEndOfStepCallbackUtil__Collision {
    int32_t sequenceNumber;                   // 18
    unsigned char _pad_1C[0x4];
};

static_assert(sizeof(hkpEndOfStepCallbackUtil__NewCollision) == 0x20, "hkpEndOfStepCallbackUtil__NewCollision layout");
static_assert(offsetof(hkpEndOfStepCallbackUtil__NewCollision, sequenceNumber) == 0x18, "hkpEndOfStepCallbackUtil__NewCollision layout");
