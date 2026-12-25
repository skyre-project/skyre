// hkClassEnum::Item -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325b200), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct hkClassEnum__Item {
    int32_t value;                            // 00
    unsigned char _pad_4[0x4];
    char* name;                               // 08  // src: HAVOK_SDK (type)
};

static_assert(sizeof(hkClassEnum__Item) == 0x10, "hkClassEnum__Item layout");
static_assert(offsetof(hkClassEnum__Item, value) == 0x00, "hkClassEnum__Item layout");
static_assert(offsetof(hkClassEnum__Item, name) == 0x08, "hkClassEnum__Item layout");
