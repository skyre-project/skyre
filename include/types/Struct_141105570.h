// Struct_141105570 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 5 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_141105570 {
    unsigned char _pad_0[0x10];
    void* characterId;                        // 10  // src: GUESS (confidence: medium) (looks up the character state)
    void* unk18;                              // 18
    char unk20;                               // 20
    unsigned char _pad_21[0x3];
    int32_t unk24;                            // 24  std::int32_t
    uint8_t unk28[8];                         // 28  std::uint8_t [0x8]
    uint64_t unk30;                           // 30  std::uint64_t
    unsigned char _pad_38[0x8];
    uint8_t unk40[16];                        // 40  std::uint8_t [0x10]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint8_t unk50[16];                        // 50  std::uint8_t [0x10]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint8_t unk60[16];                        // 60  std::uint8_t [0x10]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    void* unk70;                              // 70
    int32_t unk78;                            // 78  std::int32_t
    unsigned char _pad_7C[0x4];
};

static_assert(sizeof(Struct_141105570) == 0x80, "Struct_141105570 layout");
static_assert(offsetof(Struct_141105570, characterId) == 0x10, "Struct_141105570 layout");
static_assert(offsetof(Struct_141105570, unk18) == 0x18, "Struct_141105570 layout");
static_assert(offsetof(Struct_141105570, unk20) == 0x20, "Struct_141105570 layout");
static_assert(offsetof(Struct_141105570, unk24) == 0x24, "Struct_141105570 layout");
static_assert(offsetof(Struct_141105570, unk28) == 0x28, "Struct_141105570 layout");
static_assert(offsetof(Struct_141105570, unk30) == 0x30, "Struct_141105570 layout");
static_assert(offsetof(Struct_141105570, unk40) == 0x40, "Struct_141105570 layout");
static_assert(offsetof(Struct_141105570, unk50) == 0x50, "Struct_141105570 layout");
static_assert(offsetof(Struct_141105570, unk60) == 0x60, "Struct_141105570 layout");
static_assert(offsetof(Struct_141105570, unk70) == 0x70, "Struct_141105570 layout");
static_assert(offsetof(Struct_141105570, unk78) == 0x78, "Struct_141105570 layout");
