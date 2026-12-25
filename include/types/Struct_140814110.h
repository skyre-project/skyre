// Struct_140814110 -- a plain struct (no vtable) found by its use: allocated with this size and
// constructed by sub_140814110; fields from how its constructor and member functions access it (unk<offset>,
// types as accessed). First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140814110 {
    void* unk00;                              // 00
    int32_t _refCount;                        // 08  std::int32_t  // src: COMMONLIB +0x8 (old: unk08)
    unsigned char _pad_C[0x5C];
    int64_t unk68;                            // 68  std::int64_t
    unsigned char _pad_70[0x4];
    int32_t unk74;                            // 74  std::int32_t
    unsigned char _pad_78[0x4];
    int32_t unk7C;                            // 7C  std::int32_t
    unsigned char _pad_80[0x4];
    int32_t unk84;                            // 84  std::int32_t
};

static_assert(sizeof(Struct_140814110) == 0x88, "Struct_140814110 layout");
static_assert(offsetof(Struct_140814110, unk00) == 0x00, "Struct_140814110 layout");
static_assert(offsetof(Struct_140814110, _refCount) == 0x08, "Struct_140814110 layout");
static_assert(offsetof(Struct_140814110, unk68) == 0x68, "Struct_140814110 layout");
static_assert(offsetof(Struct_140814110, unk74) == 0x74, "Struct_140814110 layout");
static_assert(offsetof(Struct_140814110, unk7C) == 0x7C, "Struct_140814110 layout");
static_assert(offsetof(Struct_140814110, unk84) == 0x84, "Struct_140814110 layout");
