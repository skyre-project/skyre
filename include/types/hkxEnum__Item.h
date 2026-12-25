// hkxEnum::Item -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143271ee0), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct hkxEnum__Item {
    int32_t value;                            // 00
    unsigned char _pad_4[0x4];
    clib::hkStringPtr name;                   // 08
};

static_assert(sizeof(hkxEnum__Item) == 0x10, "hkxEnum__Item layout");
static_assert(offsetof(hkxEnum__Item, value) == 0x00, "hkxEnum__Item layout");
static_assert(offsetof(hkxEnum__Item, name) == 0x08, "hkxEnum__Item layout");
