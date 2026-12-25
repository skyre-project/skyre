// Struct_1407b6d60 -- a plain struct (no vtable) found by its use: allocated with this size and
// constructed by sub_1407b6d60; fields from how its constructor and member functions access it (unk<offset>,
// types as accessed). First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1407b6d60 {
    uint32_t unk00;                           // 00  std::uint32_t
    uint32_t unk04;                           // 04  std::uint32_t
    uint32_t unk08;                           // 08  std::uint32_t
    uint32_t unk0C;                           // 0C  std::uint32_t
    void* unk10;                              // 10
    uint64_t unk18;                           // 18  std::uint64_t
    uint32_t unk20;                           // 20  std::uint32_t
    unsigned char _pad_24[0x24];
    uint32_t unk48;                           // 48  std::uint32_t
    unsigned char _pad_4C[0x4];
    uint32_t unk50;                           // 50  std::uint32_t
    uint32_t unk54;                           // 54  std::uint32_t
    uint32_t unk58;                           // 58  std::uint32_t
    unsigned char _pad_5C[0xE];
    uint16_t unk6A;                           // 6A  std::uint16_t
    unsigned char _pad_6C[0xC];
};

static_assert(sizeof(Struct_1407b6d60) == 0x78, "Struct_1407b6d60 layout");
static_assert(offsetof(Struct_1407b6d60, unk00) == 0x00, "Struct_1407b6d60 layout");
static_assert(offsetof(Struct_1407b6d60, unk04) == 0x04, "Struct_1407b6d60 layout");
static_assert(offsetof(Struct_1407b6d60, unk08) == 0x08, "Struct_1407b6d60 layout");
static_assert(offsetof(Struct_1407b6d60, unk0C) == 0x0C, "Struct_1407b6d60 layout");
static_assert(offsetof(Struct_1407b6d60, unk10) == 0x10, "Struct_1407b6d60 layout");
static_assert(offsetof(Struct_1407b6d60, unk18) == 0x18, "Struct_1407b6d60 layout");
static_assert(offsetof(Struct_1407b6d60, unk20) == 0x20, "Struct_1407b6d60 layout");
static_assert(offsetof(Struct_1407b6d60, unk48) == 0x48, "Struct_1407b6d60 layout");
static_assert(offsetof(Struct_1407b6d60, unk50) == 0x50, "Struct_1407b6d60 layout");
static_assert(offsetof(Struct_1407b6d60, unk54) == 0x54, "Struct_1407b6d60 layout");
static_assert(offsetof(Struct_1407b6d60, unk58) == 0x58, "Struct_1407b6d60 layout");
static_assert(offsetof(Struct_1407b6d60, unk6A) == 0x6A, "Struct_1407b6d60 layout");
