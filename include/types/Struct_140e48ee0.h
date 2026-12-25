// Struct_140e48ee0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140e48ee0 {
    unsigned char _pad_0[0x28];
    int64_t unk28;                            // 28  std::int64_t
    unsigned char _pad_30[0x18];
    uint64_t unk48;                           // 48  std::uint64_t
    uint64_t unk50;                           // 50  std::uint64_t
    unsigned char _pad_58[0x18];
    uint32_t unk70;                           // 70  std::uint32_t
    uint8_t unk74[16];                        // 74  std::uint8_t [0x10]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint32_t unk84;                           // 84  std::uint32_t
    unsigned char _pad_88[0xF8];
    uint64_t unk180;                          // 180  std::uint64_t
    unsigned char _pad_188[0x10];
    uint8_t unk198;                           // 198  std::uint8_t
    uint8_t unk199;                           // 199  std::uint8_t
    uint8_t unk19A;                           // 19A  std::uint8_t
    uint8_t unk19B;                           // 19B  std::uint8_t
    uint8_t unk19C;                           // 19C  std::uint8_t
    uint8_t unk19D;                           // 19D  std::uint8_t
    uint8_t unk19E;                           // 19E  std::uint8_t
    unsigned char _pad_19F[0x1];
    uint8_t unk1A0;                           // 1A0  std::uint8_t
    unsigned char _pad_1A1[0x5];
    uint16_t unk1A6;                          // 1A6  std::uint16_t
    uint16_t unk1A8;                          // 1A8  std::uint16_t
    unsigned char _pad_1AA[0x2];
    uint32_t unk1AC;                          // 1AC  std::uint32_t
    uint32_t unk1B0;                          // 1B0  std::uint32_t
    unsigned char _pad_1B4[0xC];
    uint16_t unk1C0;                          // 1C0  std::uint16_t
    unsigned char _pad_1C2[0x3];
    uint8_t unk1C5;                           // 1C5  std::uint8_t
    uint8_t unk1C6;                           // 1C6  std::uint8_t
    uint8_t unk1C7;                           // 1C7  std::uint8_t
    uint8_t unk1C8;                           // 1C8  std::uint8_t
    unsigned char _pad_1C9[0x7];
};

static_assert(sizeof(Struct_140e48ee0) == 0x1D0, "Struct_140e48ee0 layout");
static_assert(offsetof(Struct_140e48ee0, unk28) == 0x28, "Struct_140e48ee0 layout");
static_assert(offsetof(Struct_140e48ee0, unk48) == 0x48, "Struct_140e48ee0 layout");
static_assert(offsetof(Struct_140e48ee0, unk50) == 0x50, "Struct_140e48ee0 layout");
static_assert(offsetof(Struct_140e48ee0, unk70) == 0x70, "Struct_140e48ee0 layout");
static_assert(offsetof(Struct_140e48ee0, unk74) == 0x74, "Struct_140e48ee0 layout");
static_assert(offsetof(Struct_140e48ee0, unk84) == 0x84, "Struct_140e48ee0 layout");
static_assert(offsetof(Struct_140e48ee0, unk180) == 0x180, "Struct_140e48ee0 layout");
static_assert(offsetof(Struct_140e48ee0, unk198) == 0x198, "Struct_140e48ee0 layout");
static_assert(offsetof(Struct_140e48ee0, unk199) == 0x199, "Struct_140e48ee0 layout");
static_assert(offsetof(Struct_140e48ee0, unk19A) == 0x19A, "Struct_140e48ee0 layout");
static_assert(offsetof(Struct_140e48ee0, unk19B) == 0x19B, "Struct_140e48ee0 layout");
static_assert(offsetof(Struct_140e48ee0, unk19C) == 0x19C, "Struct_140e48ee0 layout");
static_assert(offsetof(Struct_140e48ee0, unk19D) == 0x19D, "Struct_140e48ee0 layout");
static_assert(offsetof(Struct_140e48ee0, unk19E) == 0x19E, "Struct_140e48ee0 layout");
static_assert(offsetof(Struct_140e48ee0, unk1A0) == 0x1A0, "Struct_140e48ee0 layout");
static_assert(offsetof(Struct_140e48ee0, unk1A6) == 0x1A6, "Struct_140e48ee0 layout");
static_assert(offsetof(Struct_140e48ee0, unk1A8) == 0x1A8, "Struct_140e48ee0 layout");
static_assert(offsetof(Struct_140e48ee0, unk1AC) == 0x1AC, "Struct_140e48ee0 layout");
static_assert(offsetof(Struct_140e48ee0, unk1B0) == 0x1B0, "Struct_140e48ee0 layout");
static_assert(offsetof(Struct_140e48ee0, unk1C0) == 0x1C0, "Struct_140e48ee0 layout");
static_assert(offsetof(Struct_140e48ee0, unk1C5) == 0x1C5, "Struct_140e48ee0 layout");
static_assert(offsetof(Struct_140e48ee0, unk1C6) == 0x1C6, "Struct_140e48ee0 layout");
static_assert(offsetof(Struct_140e48ee0, unk1C7) == 0x1C7, "Struct_140e48ee0 layout");
static_assert(offsetof(Struct_140e48ee0, unk1C8) == 0x1C8, "Struct_140e48ee0 layout");
