// hkpEntity::SmallArraySerializeOverrideType -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 1432646c0), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct hkpEntity__SmallArraySerializeOverrideType {
    void* data;                               // 00
    uint16_t size;                            // 08
    uint16_t capacityAndFlags;                // 0A
    unsigned char _pad_C[0x4];
};

static_assert(sizeof(hkpEntity__SmallArraySerializeOverrideType) == 0x10, "hkpEntity__SmallArraySerializeOverrideType layout");
static_assert(offsetof(hkpEntity__SmallArraySerializeOverrideType, data) == 0x00, "hkpEntity__SmallArraySerializeOverrideType layout");
static_assert(offsetof(hkpEntity__SmallArraySerializeOverrideType, size) == 0x08, "hkpEntity__SmallArraySerializeOverrideType layout");
static_assert(offsetof(hkpEntity__SmallArraySerializeOverrideType, capacityAndFlags) == 0x0A, "hkpEntity__SmallArraySerializeOverrideType layout");
