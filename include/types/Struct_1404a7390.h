// Struct_1404a7390 -- a plain struct (no vtable) found by its use: allocated with this size and
// constructed by sub_1404a7390; fields from how its constructor and member functions access it (unk<offset>,
// types as accessed). First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1404a7390 {
    uint64_t unk00;                           // 00  std::uint64_t
    uint64_t unk08;                           // 08  std::uint64_t
    uint32_t unk10;                           // 10  std::uint32_t
    uint32_t unk14;                           // 14  std::uint32_t
    uint64_t functionIndex;                   // 18  std::uint64_t  // src: GUESS (confidence: low) (short number loaded before the two condition parameters)
    uint64_t unk20;                           // 20  std::uint64_t
    uint64_t unk28;                           // 28  std::uint64_t
    uint16_t unk30;                           // 30  std::uint16_t
    unsigned char _pad_32[0x6];
};

static_assert(sizeof(Struct_1404a7390) == 0x38, "Struct_1404a7390 layout");
static_assert(offsetof(Struct_1404a7390, unk00) == 0x00, "Struct_1404a7390 layout");
static_assert(offsetof(Struct_1404a7390, unk08) == 0x08, "Struct_1404a7390 layout");
static_assert(offsetof(Struct_1404a7390, unk10) == 0x10, "Struct_1404a7390 layout");
static_assert(offsetof(Struct_1404a7390, unk14) == 0x14, "Struct_1404a7390 layout");
static_assert(offsetof(Struct_1404a7390, functionIndex) == 0x18, "Struct_1404a7390 layout");
static_assert(offsetof(Struct_1404a7390, unk20) == 0x20, "Struct_1404a7390 layout");
static_assert(offsetof(Struct_1404a7390, unk28) == 0x28, "Struct_1404a7390 layout");
static_assert(offsetof(Struct_1404a7390, unk30) == 0x30, "Struct_1404a7390 layout");
