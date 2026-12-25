// Struct_1408c69a0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1408c69a0 {
    unsigned char _pad_0[0x20];
    void* unk20;                              // 20
    unsigned char _pad_28[0x8];
    uint32_t unk30;                           // 30  std::uint32_t
    unsigned char _pad_34[0xAC];
    void* unkE0;                              // E0
    unsigned char _pad_E8[0x14];
    uint32_t searchingMemberHandle;           // FC  std::uint32_t  // src: FO4_PDB (confidence: medium) CombatGroup::hSearchingMember (old: unkFC)
    float unk100;                             // 100
    float unk104;                             // 104
    float unk108;                             // 108
    unsigned char _pad_10C[0x4];
    uint64_t unk110;                          // 110  std::uint64_t
};

static_assert(sizeof(Struct_1408c69a0) == 0x118, "Struct_1408c69a0 layout");
static_assert(offsetof(Struct_1408c69a0, unk20) == 0x20, "Struct_1408c69a0 layout");
static_assert(offsetof(Struct_1408c69a0, unk30) == 0x30, "Struct_1408c69a0 layout");
static_assert(offsetof(Struct_1408c69a0, unkE0) == 0xE0, "Struct_1408c69a0 layout");
static_assert(offsetof(Struct_1408c69a0, searchingMemberHandle) == 0xFC, "Struct_1408c69a0 layout");
static_assert(offsetof(Struct_1408c69a0, unk100) == 0x100, "Struct_1408c69a0 layout");
static_assert(offsetof(Struct_1408c69a0, unk104) == 0x104, "Struct_1408c69a0 layout");
static_assert(offsetof(Struct_1408c69a0, unk108) == 0x108, "Struct_1408c69a0 layout");
static_assert(offsetof(Struct_1408c69a0, unk110) == 0x110, "Struct_1408c69a0 layout");
