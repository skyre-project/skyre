// hkpCharacterObjectInteractionResult -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct hkpCharacterObjectInteractionResult {
    clib::hkVector4f objectImpulse;           // 00
    clib::hkVector4f impulsePosition;         // 10
};

static_assert(sizeof(hkpCharacterObjectInteractionResult) == 0x20, "hkpCharacterObjectInteractionResult layout");
static_assert(offsetof(hkpCharacterObjectInteractionResult, objectImpulse) == 0x00, "hkpCharacterObjectInteractionResult layout");
static_assert(offsetof(hkpCharacterObjectInteractionResult, impulsePosition) == 0x10, "hkpCharacterObjectInteractionResult layout");
