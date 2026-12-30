// Struct_1404473d0 -- a plain struct without RTTI, found by its use: 3 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 3 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1404473d0 {
    uint64_t guardedRef;                      // 00  std::uint64_t  // src: FO4_PDB (confidence: high) GuardUtils::FindActorToWarn::pGuardedRef (old: unk00)
    uint64_t actor;                           // 08  std::uint64_t  // src: FO4_PDB (confidence: medium) GuardUtils::FindActorToWarn::rActor (old: unk08)
    uint64_t quest;                           // 10  std::uint64_t  // src: FO4_PDB (confidence: medium) GuardUtils::FindActorToWarn::pQuest (old: unk10)
    uint64_t unk18;                           // 18  std::uint64_t
    void* currentGuard;                       // 20  // src: GUESS (confidence: low) (reference a candidate has to be closer than to be taken)
    uint64_t suspiciousOf;                    // 28  std::uint64_t  // src: FO4_PDB (confidence: high) GuardUtils::FindActorToWarn::pSuspiciousOf (old: unk28)
    uint8_t unk30;                            // 30  std::uint8_t
    unsigned char _pad_31[0x7];
    void* unk38;                              // 38
    float unk40;                              // 40
    float unk44;                              // 44
    float unk48;                              // 48
    unsigned char _pad_4C[0x4];
};

static_assert(sizeof(Struct_1404473d0) == 0x50, "Struct_1404473d0 layout");
static_assert(offsetof(Struct_1404473d0, guardedRef) == 0x00, "Struct_1404473d0 layout");
static_assert(offsetof(Struct_1404473d0, actor) == 0x08, "Struct_1404473d0 layout");
static_assert(offsetof(Struct_1404473d0, quest) == 0x10, "Struct_1404473d0 layout");
static_assert(offsetof(Struct_1404473d0, unk18) == 0x18, "Struct_1404473d0 layout");
static_assert(offsetof(Struct_1404473d0, currentGuard) == 0x20, "Struct_1404473d0 layout");
static_assert(offsetof(Struct_1404473d0, suspiciousOf) == 0x28, "Struct_1404473d0 layout");
static_assert(offsetof(Struct_1404473d0, unk30) == 0x30, "Struct_1404473d0 layout");
static_assert(offsetof(Struct_1404473d0, unk38) == 0x38, "Struct_1404473d0 layout");
static_assert(offsetof(Struct_1404473d0, unk40) == 0x40, "Struct_1404473d0 layout");
static_assert(offsetof(Struct_1404473d0, unk44) == 0x44, "Struct_1404473d0 layout");
static_assert(offsetof(Struct_1404473d0, unk48) == 0x48, "Struct_1404473d0 layout");
