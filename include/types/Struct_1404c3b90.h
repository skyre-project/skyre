// Struct_1404c3b90 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1404c3b90 {
    uint32_t unk00;                           // 00  std::uint32_t
    float unk04;                              // 04
    uint64_t unk08;                           // 08  std::uint64_t
    uint64_t unk10;                           // 10  std::uint64_t
    uint64_t unk18;                           // 18  std::uint64_t
    uint64_t unk20;                           // 20  std::uint64_t
    uint64_t navMesh;                         // 28  std::uint64_t  // src: FO4_PDB (confidence: medium) BSNavmeshInfo::pNavMesh (old: unk28)
    uint64_t unk30;                           // 30  std::uint64_t
    uint64_t unk38;                           // 38  std::uint64_t
    uint16_t unk40;                           // 40  std::uint16_t
    char unk42;                               // 42
    unsigned char _pad_43[0x5];
};

static_assert(sizeof(Struct_1404c3b90) == 0x48, "Struct_1404c3b90 layout");
static_assert(offsetof(Struct_1404c3b90, unk00) == 0x00, "Struct_1404c3b90 layout");
static_assert(offsetof(Struct_1404c3b90, unk04) == 0x04, "Struct_1404c3b90 layout");
static_assert(offsetof(Struct_1404c3b90, unk08) == 0x08, "Struct_1404c3b90 layout");
static_assert(offsetof(Struct_1404c3b90, unk10) == 0x10, "Struct_1404c3b90 layout");
static_assert(offsetof(Struct_1404c3b90, unk18) == 0x18, "Struct_1404c3b90 layout");
static_assert(offsetof(Struct_1404c3b90, unk20) == 0x20, "Struct_1404c3b90 layout");
static_assert(offsetof(Struct_1404c3b90, navMesh) == 0x28, "Struct_1404c3b90 layout");
static_assert(offsetof(Struct_1404c3b90, unk30) == 0x30, "Struct_1404c3b90 layout");
static_assert(offsetof(Struct_1404c3b90, unk38) == 0x38, "Struct_1404c3b90 layout");
static_assert(offsetof(Struct_1404c3b90, unk40) == 0x40, "Struct_1404c3b90 layout");
static_assert(offsetof(Struct_1404c3b90, unk42) == 0x42, "Struct_1404c3b90 layout");
