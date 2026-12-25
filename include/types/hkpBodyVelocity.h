// hkpBodyVelocity -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct hkpBodyVelocity {
    clib::hkVector4f linear;                  // 00
    clib::hkVector4f angular;                 // 10
};

static_assert(sizeof(hkpBodyVelocity) == 0x20, "hkpBodyVelocity layout");
static_assert(offsetof(hkpBodyVelocity, linear) == 0x00, "hkpBodyVelocity layout");
static_assert(offsetof(hkpBodyVelocity, angular) == 0x10, "hkpBodyVelocity layout");
