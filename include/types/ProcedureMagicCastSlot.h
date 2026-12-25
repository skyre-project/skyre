// name: ProcedureMagicCastSlot  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_14048efa0
// ProcedureMagicCastSlot -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct ProcedureMagicCastSlot {
    unsigned char _pad_0[0x10];
    int32_t unk10;                            // 10  std::int32_t
    int32_t unk14;                            // 14  std::int32_t
    int32_t unk18;                            // 18  std::int32_t
    unsigned char _pad_1C[0x4];
    void* castLocation;                       // 20  // src: GUESS (confidence: medium) (allocated world location; the actor travels there when not in the same space)
    void* unk28;                              // 28
    void* travelState;                        // 30  // src: GUESS (confidence: high) (holds the travel exec state created, initialised and processed by the procedure)
    void* unk38;                              // 38
    int32_t unk40;                            // 40  std::int32_t
    uint32_t unk44;                           // 44  std::uint32_t
    uint32_t unk48;                           // 48  std::uint32_t
    int32_t unk4C;                            // 4C  std::int32_t
    int16_t unk50;                            // 50  std::int16_t
    unsigned char _pad_52[0x2];
    float castTimer;                          // 54  // src: GUESS (confidence: medium) +0x54 (old: unk54)
};

static_assert(sizeof(ProcedureMagicCastSlot) == 0x58, "ProcedureMagicCastSlot layout");
static_assert(offsetof(ProcedureMagicCastSlot, unk10) == 0x10, "ProcedureMagicCastSlot layout");
static_assert(offsetof(ProcedureMagicCastSlot, unk14) == 0x14, "ProcedureMagicCastSlot layout");
static_assert(offsetof(ProcedureMagicCastSlot, unk18) == 0x18, "ProcedureMagicCastSlot layout");
static_assert(offsetof(ProcedureMagicCastSlot, castLocation) == 0x20, "ProcedureMagicCastSlot layout");
static_assert(offsetof(ProcedureMagicCastSlot, unk28) == 0x28, "ProcedureMagicCastSlot layout");
static_assert(offsetof(ProcedureMagicCastSlot, travelState) == 0x30, "ProcedureMagicCastSlot layout");
static_assert(offsetof(ProcedureMagicCastSlot, unk38) == 0x38, "ProcedureMagicCastSlot layout");
static_assert(offsetof(ProcedureMagicCastSlot, unk40) == 0x40, "ProcedureMagicCastSlot layout");
static_assert(offsetof(ProcedureMagicCastSlot, unk44) == 0x44, "ProcedureMagicCastSlot layout");
static_assert(offsetof(ProcedureMagicCastSlot, unk48) == 0x48, "ProcedureMagicCastSlot layout");
static_assert(offsetof(ProcedureMagicCastSlot, unk4C) == 0x4C, "ProcedureMagicCastSlot layout");
static_assert(offsetof(ProcedureMagicCastSlot, unk50) == 0x50, "ProcedureMagicCastSlot layout");
static_assert(offsetof(ProcedureMagicCastSlot, castTimer) == 0x54, "ProcedureMagicCastSlot layout");
