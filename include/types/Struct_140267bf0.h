// Struct_140267bf0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140267bf0 {
    uint8_t unk00;                            // 00  std::uint8_t
    unsigned char _pad_1[0xF];
    char unk10;                               // 10
    unsigned char _pad_11[0x17];
    void* teleportDoorCell;                   // 28  // src: FO4_PDB (confidence: high) DoorLock::pTeleportDoorCell (old: unk28)
    void* ownershipForm;                      // 30  // src: FO4_PDB (confidence: medium) DoorLock::pOwnershipForm (old: unk30)
    int32_t unk38;                            // 38  std::int32_t
    unsigned char _pad_3C[0x4];
    void* unk40;                              // 40
};

static_assert(sizeof(Struct_140267bf0) == 0x48, "Struct_140267bf0 layout");
static_assert(offsetof(Struct_140267bf0, unk00) == 0x00, "Struct_140267bf0 layout");
static_assert(offsetof(Struct_140267bf0, unk10) == 0x10, "Struct_140267bf0 layout");
static_assert(offsetof(Struct_140267bf0, teleportDoorCell) == 0x28, "Struct_140267bf0 layout");
static_assert(offsetof(Struct_140267bf0, ownershipForm) == 0x30, "Struct_140267bf0 layout");
static_assert(offsetof(Struct_140267bf0, unk38) == 0x38, "Struct_140267bf0 layout");
static_assert(offsetof(Struct_140267bf0, unk40) == 0x40, "Struct_140267bf0 layout");
