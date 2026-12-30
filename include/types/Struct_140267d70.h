// Struct_140267d70 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140267d70 {
    uint8_t unk00;                            // 00  std::uint8_t
    unsigned char _pad_1[0x7];
    uint64_t unk08;                           // 08  std::uint64_t
    uint8_t lockDataFlags;                    // 10  std::uint8_t  // src: GUESS (confidence: medium) (lowest bit says the door is locked)
    unsigned char _pad_11[0xF];
    void* unk20;                              // 20
    void* teleportDoorCell;                   // 28  // src: FO4_PDB (confidence: high) DoorLock::pTeleportDoorCell (old: unk28)
    void* ownershipForm;                      // 30  // src: FO4_PDB (confidence: high) DoorLock::pOwnershipForm (old: unk30)
    int32_t unk38;                            // 38  std::int32_t
    unsigned char _pad_3C[0x4];
    void* unk40;                              // 40
};

static_assert(sizeof(Struct_140267d70) == 0x48, "Struct_140267d70 layout");
static_assert(offsetof(Struct_140267d70, unk00) == 0x00, "Struct_140267d70 layout");
static_assert(offsetof(Struct_140267d70, unk08) == 0x08, "Struct_140267d70 layout");
static_assert(offsetof(Struct_140267d70, lockDataFlags) == 0x10, "Struct_140267d70 layout");
static_assert(offsetof(Struct_140267d70, unk20) == 0x20, "Struct_140267d70 layout");
static_assert(offsetof(Struct_140267d70, teleportDoorCell) == 0x28, "Struct_140267d70 layout");
static_assert(offsetof(Struct_140267d70, ownershipForm) == 0x30, "Struct_140267d70 layout");
static_assert(offsetof(Struct_140267d70, unk38) == 0x38, "Struct_140267d70 layout");
static_assert(offsetof(Struct_140267d70, unk40) == 0x40, "Struct_140267d70 layout");
