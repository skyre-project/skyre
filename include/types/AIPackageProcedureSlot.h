// name: AIPackageProcedureSlot  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1406ee810
// AIPackageProcedureSlot -- a plain struct, found by its use: the same objects reach
// variables of 7 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 7 functions, 26 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct AIPackageProcedureSlot {
    uint32_t unk00;                           // 00  std::uint32_t
    unsigned char _pad_4[0x4];
    void* data;                               // 08  // src: GUESS (confidence: medium) +0x8 (old: unk08)
    int32_t procedureType;                    // 10  std::int32_t  // src: GUESS (confidence: medium) +0x10 (old: unk10)
    unsigned char _pad_14[0x4];
    void* target;                             // 18  // src: GUESS (confidence: medium) +0x18 (old: unk18)
    uint32_t unk20;                           // 20  std::uint32_t
    uint8_t flagA;                            // 24  std::uint8_t  // src: GUESS (confidence: medium) +0x24 (old: unk24)
    uint8_t flagB;                            // 25  std::uint8_t  // src: GUESS (confidence: medium) +0x25 (old: unk25)
    unsigned char _pad_26[0x2];
};

static_assert(sizeof(AIPackageProcedureSlot) == 0x28, "AIPackageProcedureSlot layout");
static_assert(offsetof(AIPackageProcedureSlot, unk00) == 0x00, "AIPackageProcedureSlot layout");
static_assert(offsetof(AIPackageProcedureSlot, data) == 0x08, "AIPackageProcedureSlot layout");
static_assert(offsetof(AIPackageProcedureSlot, procedureType) == 0x10, "AIPackageProcedureSlot layout");
static_assert(offsetof(AIPackageProcedureSlot, target) == 0x18, "AIPackageProcedureSlot layout");
static_assert(offsetof(AIPackageProcedureSlot, unk20) == 0x20, "AIPackageProcedureSlot layout");
static_assert(offsetof(AIPackageProcedureSlot, flagA) == 0x24, "AIPackageProcedureSlot layout");
static_assert(offsetof(AIPackageProcedureSlot, flagB) == 0x25, "AIPackageProcedureSlot layout");
