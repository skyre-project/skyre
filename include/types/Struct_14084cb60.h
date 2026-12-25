// Struct_14084cb60 -- a plain struct (no vtable) found by its use: allocated with this size and
// constructed by sub_14084cb60; fields from how its constructor and member functions access it (unk<offset>,
// types as accessed). First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14084cb60 {
    void* unk00;                              // 00
    int32_t _refCount;                        // 08  std::int32_t  // src: COMMONLIB +0x8 (old: unk08)
    unsigned char _pad_C[0x4];
    void* inventoryItem;                      // 10  // src: COMMONLIB +0x10 (old: unk10)
    void* magicItem;                          // 18  // src: COMMONLIB +0x18 (old: unk18)
};

static_assert(sizeof(Struct_14084cb60) == 0x20, "Struct_14084cb60 layout");
static_assert(offsetof(Struct_14084cb60, unk00) == 0x00, "Struct_14084cb60 layout");
static_assert(offsetof(Struct_14084cb60, _refCount) == 0x08, "Struct_14084cb60 layout");
static_assert(offsetof(Struct_14084cb60, inventoryItem) == 0x10, "Struct_14084cb60 layout");
static_assert(offsetof(Struct_14084cb60, magicItem) == 0x18, "Struct_14084cb60 layout");
