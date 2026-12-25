// Struct_140206b80 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 7 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 7 functions, 7 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct NiNode;

struct Struct_140206b80 {
    unsigned char _pad_0[0x1];
    char unk01;                               // 01
    unsigned char _pad_2[0xE];
    uint8_t unk10[4];                         // 10  std::uint8_t [0x4]
    int32_t unk14;                            // 14  std::int32_t
    int64_t unk18;                            // 18  std::int64_t
    uint64_t unk20;                           // 20  std::uint64_t
    unsigned char _pad_28[0x8];
    void* unk30;                              // 30
    uint8_t unk38[8];                         // 38  std::uint8_t [0x8]
    int32_t unk40;                            // 40  std::int32_t
    unsigned char _pad_44[0x4];
    void* unk48;                              // 48
    uint32_t unk50;                           // 50  std::uint32_t
    unsigned char _pad_54[0x4];
    uint32_t unk58;                           // 58  std::uint32_t
    unsigned char _pad_5C[0x4];
    float unk60;                              // 60
    unsigned char _pad_64[0x4];
    NiNode* grassNode;                        // 68  (retail code: NiNode)  // src: FO4_PDB (confidence: medium) BGSGrassManager::spGrassNode (old: unk68)
    int32_t unk70;                            // 70  std::int32_t
    int32_t unk74;                            // 74  std::int32_t
    uint32_t unk78;                           // 78  std::uint32_t
    unsigned char _pad_7C[0x4];
    void* unk80;                              // 80
    uint8_t enabled;                          // 88  std::uint8_t  // src: FO4_PDB (confidence: high) BGSGrassManager::bEnabled (old: unk88)
    unsigned char _pad_89[0x7];
};

static_assert(sizeof(Struct_140206b80) == 0x90, "Struct_140206b80 layout");
static_assert(offsetof(Struct_140206b80, unk01) == 0x01, "Struct_140206b80 layout");
static_assert(offsetof(Struct_140206b80, unk10) == 0x10, "Struct_140206b80 layout");
static_assert(offsetof(Struct_140206b80, unk14) == 0x14, "Struct_140206b80 layout");
static_assert(offsetof(Struct_140206b80, unk18) == 0x18, "Struct_140206b80 layout");
static_assert(offsetof(Struct_140206b80, unk20) == 0x20, "Struct_140206b80 layout");
static_assert(offsetof(Struct_140206b80, unk30) == 0x30, "Struct_140206b80 layout");
static_assert(offsetof(Struct_140206b80, unk38) == 0x38, "Struct_140206b80 layout");
static_assert(offsetof(Struct_140206b80, unk40) == 0x40, "Struct_140206b80 layout");
static_assert(offsetof(Struct_140206b80, unk48) == 0x48, "Struct_140206b80 layout");
static_assert(offsetof(Struct_140206b80, unk50) == 0x50, "Struct_140206b80 layout");
static_assert(offsetof(Struct_140206b80, unk58) == 0x58, "Struct_140206b80 layout");
static_assert(offsetof(Struct_140206b80, unk60) == 0x60, "Struct_140206b80 layout");
static_assert(offsetof(Struct_140206b80, grassNode) == 0x68, "Struct_140206b80 layout");
static_assert(offsetof(Struct_140206b80, unk70) == 0x70, "Struct_140206b80 layout");
static_assert(offsetof(Struct_140206b80, unk74) == 0x74, "Struct_140206b80 layout");
static_assert(offsetof(Struct_140206b80, unk78) == 0x78, "Struct_140206b80 layout");
static_assert(offsetof(Struct_140206b80, unk80) == 0x80, "Struct_140206b80 layout");
static_assert(offsetof(Struct_140206b80, enabled) == 0x88, "Struct_140206b80 layout");
