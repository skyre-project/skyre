// hkpConstraintInstance::SmallArraySerializeOverrideType -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 1432645a0), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct hkpConstraintInstance__SmallArraySerializeOverrideType {
    void* data;                               // 00
    uint16_t size;                            // 08
    uint16_t capacityAndFlags;                // 0A
    unsigned char _pad_C[0x4];
};

static_assert(sizeof(hkpConstraintInstance__SmallArraySerializeOverrideType) == 0x10, "hkpConstraintInstance__SmallArraySerializeOverrideType layout");
static_assert(offsetof(hkpConstraintInstance__SmallArraySerializeOverrideType, data) == 0x00, "hkpConstraintInstance__SmallArraySerializeOverrideType layout");
static_assert(offsetof(hkpConstraintInstance__SmallArraySerializeOverrideType, size) == 0x08, "hkpConstraintInstance__SmallArraySerializeOverrideType layout");
static_assert(offsetof(hkpConstraintInstance__SmallArraySerializeOverrideType, capacityAndFlags) == 0x0A, "hkpConstraintInstance__SmallArraySerializeOverrideType layout");
