// Struct_14084cd20 -- a plain struct (no vtable) found by its use: allocated with this size and
// constructed by sub_14084cd20; fields from how its constructor and member functions access it (unk<offset>,
// types as accessed). First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14084cd20 {
    void* unk00;                              // 00
    int32_t _refCount;                        // 08  std::int32_t  // src: COMMONLIB +0x8 (old: unk08)
    unsigned char _pad_C[0x4];
    void* inventoryItem;                      // 10  // src: COMMONLIB +0x10 (old: unk10)
    void* magicItem;                          // 18  // src: COMMONLIB +0x18 (old: unk18)
    void* cooldownTimer;                      // 20  // src: COMMONLIB +0x20 (old: unk20)
};

static_assert(sizeof(Struct_14084cd20) == 0x28, "Struct_14084cd20 layout");
static_assert(offsetof(Struct_14084cd20, unk00) == 0x00, "Struct_14084cd20 layout");
static_assert(offsetof(Struct_14084cd20, _refCount) == 0x08, "Struct_14084cd20 layout");
static_assert(offsetof(Struct_14084cd20, inventoryItem) == 0x10, "Struct_14084cd20 layout");
static_assert(offsetof(Struct_14084cd20, magicItem) == 0x18, "Struct_14084cd20 layout");
static_assert(offsetof(Struct_14084cd20, cooldownTimer) == 0x20, "Struct_14084cd20 layout");
