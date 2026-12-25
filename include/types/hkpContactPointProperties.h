// hkpContactPointProperties -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct hkpContactPointProperties {
    unsigned char _pad_0[0x18];
    float internalDataA;                      // 18
    unsigned char _pad_1C[0x4];
};

static_assert(sizeof(hkpContactPointProperties) == 0x20, "hkpContactPointProperties layout");
static_assert(offsetof(hkpContactPointProperties, internalDataA) == 0x18, "hkpContactPointProperties layout");
