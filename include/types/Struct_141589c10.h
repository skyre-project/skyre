// Struct_141589c10 -- a plain struct (no vtable) found by its use: allocated with this size and
// constructed by sub_141589c10; fields from how its constructor and member functions access it (unk<offset>,
// types as accessed). First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_141589c10 {
    void* unk00;                              // 00
    uint32_t _refCount;                       // 08  std::uint32_t  // src: COMMONLIB +0x8 (old: unk08)
    unsigned char _pad_C[0x4];
    void* unk10;                              // 10
    void* name;                               // 18  // src: COMMONLIB +0x18 (old: unk18)
    unsigned char _pad_20[0xC];
    int32_t unk2C;                            // 2C  std::int32_t
    unsigned char _pad_30[0x4];
    uint32_t unk34;                           // 34  std::uint32_t
    void* unk38;                              // 38
    unsigned char _pad_40[0x8];
    uint64_t unk48;                           // 48  std::uint64_t
};

static_assert(sizeof(Struct_141589c10) == 0x50, "Struct_141589c10 layout");
static_assert(offsetof(Struct_141589c10, unk00) == 0x00, "Struct_141589c10 layout");
static_assert(offsetof(Struct_141589c10, _refCount) == 0x08, "Struct_141589c10 layout");
static_assert(offsetof(Struct_141589c10, unk10) == 0x10, "Struct_141589c10 layout");
static_assert(offsetof(Struct_141589c10, name) == 0x18, "Struct_141589c10 layout");
static_assert(offsetof(Struct_141589c10, unk2C) == 0x2C, "Struct_141589c10 layout");
static_assert(offsetof(Struct_141589c10, unk34) == 0x34, "Struct_141589c10 layout");
static_assert(offsetof(Struct_141589c10, unk38) == 0x38, "Struct_141589c10 layout");
static_assert(offsetof(Struct_141589c10, unk48) == 0x48, "Struct_141589c10 layout");
