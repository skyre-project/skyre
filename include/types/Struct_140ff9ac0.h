// Struct_140ff9ac0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 6 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140ff9ac0 {
    void* unk00;                              // 00
    void* unk08;                              // 08
    bool unk10;                               // 10
    unsigned char _pad_11[0x3];
    int32_t unk14;                            // 14  std::int32_t
    int64_t unk18;                            // 18  std::int64_t
    void* bufferStart;                        // 20  // src: GUESS (confidence: medium) (start of the log buffer, the write position begins there)
    uint32_t unk28;                           // 28  std::uint32_t
    unsigned char _pad_2C[0x4];
    void* unk30;                              // 30
    int64_t unk38;                            // 38  std::int64_t
    int16_t unk40;                            // 40  std::int16_t
    unsigned char _pad_42[0x6];
};

static_assert(sizeof(Struct_140ff9ac0) == 0x48, "Struct_140ff9ac0 layout");
static_assert(offsetof(Struct_140ff9ac0, unk00) == 0x00, "Struct_140ff9ac0 layout");
static_assert(offsetof(Struct_140ff9ac0, unk08) == 0x08, "Struct_140ff9ac0 layout");
static_assert(offsetof(Struct_140ff9ac0, unk10) == 0x10, "Struct_140ff9ac0 layout");
static_assert(offsetof(Struct_140ff9ac0, unk14) == 0x14, "Struct_140ff9ac0 layout");
static_assert(offsetof(Struct_140ff9ac0, unk18) == 0x18, "Struct_140ff9ac0 layout");
static_assert(offsetof(Struct_140ff9ac0, bufferStart) == 0x20, "Struct_140ff9ac0 layout");
static_assert(offsetof(Struct_140ff9ac0, unk28) == 0x28, "Struct_140ff9ac0 layout");
static_assert(offsetof(Struct_140ff9ac0, unk30) == 0x30, "Struct_140ff9ac0 layout");
static_assert(offsetof(Struct_140ff9ac0, unk38) == 0x38, "Struct_140ff9ac0 layout");
static_assert(offsetof(Struct_140ff9ac0, unk40) == 0x40, "Struct_140ff9ac0 layout");
