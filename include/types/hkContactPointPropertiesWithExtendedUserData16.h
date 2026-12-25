// hkContactPointPropertiesWithExtendedUserData16 -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// inherit.py: bases at hkpContactPointProperties=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"
#include "types/hkpContactPointProperties.h"


struct hkContactPointPropertiesWithExtendedUserData16 : public hkpContactPointProperties {
    uint32_t extendedUserDatas[7];            // 20
    unsigned char _pad_3C[0x4];
};

static_assert(sizeof(hkContactPointPropertiesWithExtendedUserData16) == 0x40, "hkContactPointPropertiesWithExtendedUserData16 layout");
static_assert(offsetof(hkContactPointPropertiesWithExtendedUserData16, extendedUserDatas) == 0x20, "hkContactPointPropertiesWithExtendedUserData16 layout");
