// hkSerializeUtil::FormatDetails -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"
#include "types/hkStructureLayout__LayoutRules.h"


struct hkSerializeUtil__FormatDetails {
    int32_t formatType;                       // 00
    unsigned char _pad_4[0x4];
    clib::hkStringPtr version;                // 08
    hkStructureLayout__LayoutRules layoutRules; // 10
    unsigned char _pad_14[0x4];
};

static_assert(sizeof(hkSerializeUtil__FormatDetails) == 0x18, "hkSerializeUtil__FormatDetails layout");
static_assert(offsetof(hkSerializeUtil__FormatDetails, formatType) == 0x00, "hkSerializeUtil__FormatDetails layout");
static_assert(offsetof(hkSerializeUtil__FormatDetails, version) == 0x08, "hkSerializeUtil__FormatDetails layout");
static_assert(offsetof(hkSerializeUtil__FormatDetails, layoutRules) == 0x10, "hkSerializeUtil__FormatDetails layout");
