// Struct_1403ec8a0 -- a plain struct (no vtable) found by its use: allocated with this size and
// constructed by sub_1403ec8a0; fields from how its constructor and member functions access it (unk<offset>,
// types as accessed). First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1403ec8a0 {
    uint32_t unk00;                           // 00  std::uint32_t
    uint32_t unk04;                           // 04  std::uint32_t
    void* unk08;                              // 08
    uint8_t unk10;                            // 10  std::uint8_t
    unsigned char _pad_11[0x7];
    void* unk18;                              // 18
    uint8_t unk20;                            // 20  std::uint8_t
    unsigned char _pad_21[0x7];
    uint8_t unk28[8];                         // 28  std::uint8_t [0x8]
    void* unk30;                              // 30
    void* unk38;                              // 38
    void* unk40;                              // 40
};

static_assert(sizeof(Struct_1403ec8a0) == 0x48, "Struct_1403ec8a0 layout");
static_assert(offsetof(Struct_1403ec8a0, unk00) == 0x00, "Struct_1403ec8a0 layout");
static_assert(offsetof(Struct_1403ec8a0, unk04) == 0x04, "Struct_1403ec8a0 layout");
static_assert(offsetof(Struct_1403ec8a0, unk08) == 0x08, "Struct_1403ec8a0 layout");
static_assert(offsetof(Struct_1403ec8a0, unk10) == 0x10, "Struct_1403ec8a0 layout");
static_assert(offsetof(Struct_1403ec8a0, unk18) == 0x18, "Struct_1403ec8a0 layout");
static_assert(offsetof(Struct_1403ec8a0, unk20) == 0x20, "Struct_1403ec8a0 layout");
static_assert(offsetof(Struct_1403ec8a0, unk28) == 0x28, "Struct_1403ec8a0 layout");
static_assert(offsetof(Struct_1403ec8a0, unk30) == 0x30, "Struct_1403ec8a0 layout");
static_assert(offsetof(Struct_1403ec8a0, unk38) == 0x38, "Struct_1403ec8a0 layout");
static_assert(offsetof(Struct_1403ec8a0, unk40) == 0x40, "Struct_1403ec8a0 layout");
