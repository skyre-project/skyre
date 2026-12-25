// hkClassEnum -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325b250), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct hkClassEnum__Item;
struct hkCustomAttributes;

struct hkClassEnum {
    char* name;                               // 00  // src: HAVOK_SDK (type)
    clib::hkSimpleArrayOf<hkClassEnum__Item> items; // 08
    hkCustomAttributes* attributes;           // 18
    uint32_t flags;                           // 20
    unsigned char _pad_24[0x4];
};

static_assert(sizeof(hkClassEnum) == 0x28, "hkClassEnum layout");
static_assert(offsetof(hkClassEnum, name) == 0x00, "hkClassEnum layout");
static_assert(offsetof(hkClassEnum, items) == 0x08, "hkClassEnum layout");
static_assert(offsetof(hkClassEnum, attributes) == 0x18, "hkClassEnum layout");
static_assert(offsetof(hkClassEnum, flags) == 0x20, "hkClassEnum layout");
