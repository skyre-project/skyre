// hkStructureLayout::LayoutRules -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct hkStructureLayout__LayoutRules {
    uint8_t bytesInPointer;                   // 00
    uint8_t littleEndian;                     // 01
    uint8_t reusePaddingOptimization;         // 02
    uint8_t emptyBaseClassOptimization;       // 03
};

static_assert(sizeof(hkStructureLayout__LayoutRules) == 0x4, "hkStructureLayout__LayoutRules layout");
static_assert(offsetof(hkStructureLayout__LayoutRules, bytesInPointer) == 0x00, "hkStructureLayout__LayoutRules layout");
static_assert(offsetof(hkStructureLayout__LayoutRules, littleEndian) == 0x01, "hkStructureLayout__LayoutRules layout");
static_assert(offsetof(hkStructureLayout__LayoutRules, reusePaddingOptimization) == 0x02, "hkStructureLayout__LayoutRules layout");
static_assert(offsetof(hkStructureLayout__LayoutRules, emptyBaseClassOptimization) == 0x03, "hkStructureLayout__LayoutRules layout");
