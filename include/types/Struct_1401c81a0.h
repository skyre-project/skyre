// Struct_1401c81a0 -- a plain struct without RTTI, found by its use: 3 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 3 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1401c81a0 {
    uint64_t unk00;                           // 00  std::uint64_t
    uint32_t unk08;                           // 08  std::uint32_t
    unsigned char _pad_C[0x4];
    uint32_t unk10;                           // 10  std::uint32_t
    unsigned char _pad_14[0x4];
    uint64_t pendingRegisters;                // 18  std::uint64_t  // src: GUESS (confidence: medium) (takes the new sinks while the event is being sent)
    unsigned char _pad_20[0x8];
    uint32_t pendingRegisterCount;            // 28  std::uint32_t  // src: GUESS (confidence: medium) (bound of the search in the pending registrations)
    unsigned char _pad_2C[0x4];
    uint64_t unk30;                           // 30  std::uint64_t
    unsigned char _pad_38[0x8];
    uint32_t pendingUnregisterCount;          // 40  std::uint32_t  // src: GUESS (confidence: medium) (bound of the search in the pending removals)
    unsigned char _pad_44[0x4];
    uint32_t unk48;                           // 48  std::uint32_t
    uint32_t unk4C;                           // 4C  std::uint32_t
    uint8_t unk50;                            // 50  std::uint8_t
    unsigned char _pad_51[0x7];
};

static_assert(sizeof(Struct_1401c81a0) == 0x58, "Struct_1401c81a0 layout");
static_assert(offsetof(Struct_1401c81a0, unk00) == 0x00, "Struct_1401c81a0 layout");
static_assert(offsetof(Struct_1401c81a0, unk08) == 0x08, "Struct_1401c81a0 layout");
static_assert(offsetof(Struct_1401c81a0, unk10) == 0x10, "Struct_1401c81a0 layout");
static_assert(offsetof(Struct_1401c81a0, pendingRegisters) == 0x18, "Struct_1401c81a0 layout");
static_assert(offsetof(Struct_1401c81a0, pendingRegisterCount) == 0x28, "Struct_1401c81a0 layout");
static_assert(offsetof(Struct_1401c81a0, unk30) == 0x30, "Struct_1401c81a0 layout");
static_assert(offsetof(Struct_1401c81a0, pendingUnregisterCount) == 0x40, "Struct_1401c81a0 layout");
static_assert(offsetof(Struct_1401c81a0, unk48) == 0x48, "Struct_1401c81a0 layout");
static_assert(offsetof(Struct_1401c81a0, unk4C) == 0x4C, "Struct_1401c81a0 layout");
static_assert(offsetof(Struct_1401c81a0, unk50) == 0x50, "Struct_1401c81a0 layout");
