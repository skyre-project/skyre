// Struct_1407bbb50 -- a plain struct (no vtable) found by its use: allocated with this size and
// constructed by sub_1407bbb50; fields from how its constructor and member functions access it (unk<offset>,
// types as accessed). First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1407bbb50 {
    void* unk00;                              // 00
    int32_t unk08;                            // 08  std::int32_t
    int32_t unk0C;                            // 0C  std::int32_t
    int32_t unk10;                            // 10  std::int32_t
    float unk14;                              // 14
    unsigned char _pad_18[0x10];
    int64_t unk28;                            // 28  std::int64_t
    int8_t unk30;                             // 30  std::int8_t
    unsigned char _pad_31[0x7];
};

static_assert(sizeof(Struct_1407bbb50) == 0x38, "Struct_1407bbb50 layout");
static_assert(offsetof(Struct_1407bbb50, unk00) == 0x00, "Struct_1407bbb50 layout");
static_assert(offsetof(Struct_1407bbb50, unk08) == 0x08, "Struct_1407bbb50 layout");
static_assert(offsetof(Struct_1407bbb50, unk0C) == 0x0C, "Struct_1407bbb50 layout");
static_assert(offsetof(Struct_1407bbb50, unk10) == 0x10, "Struct_1407bbb50 layout");
static_assert(offsetof(Struct_1407bbb50, unk14) == 0x14, "Struct_1407bbb50 layout");
static_assert(offsetof(Struct_1407bbb50, unk28) == 0x28, "Struct_1407bbb50 layout");
static_assert(offsetof(Struct_1407bbb50, unk30) == 0x30, "Struct_1407bbb50 layout");
