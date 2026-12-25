// hkpCollisionInput::Aabb32Info -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct hkpCollisionInput__Aabb32Info {
    clib::hkVector4f bitOffsetLow;            // 00
    clib::hkVector4f bitOffsetHigh;           // 10
    clib::hkVector4f bitScale;                // 20
};

static_assert(sizeof(hkpCollisionInput__Aabb32Info) == 0x30, "hkpCollisionInput__Aabb32Info layout");
static_assert(offsetof(hkpCollisionInput__Aabb32Info, bitOffsetLow) == 0x00, "hkpCollisionInput__Aabb32Info layout");
static_assert(offsetof(hkpCollisionInput__Aabb32Info, bitOffsetHigh) == 0x10, "hkpCollisionInput__Aabb32Info layout");
static_assert(offsetof(hkpCollisionInput__Aabb32Info, bitScale) == 0x20, "hkpCollisionInput__Aabb32Info layout");
