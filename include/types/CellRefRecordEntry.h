// name: CellRefRecordEntry  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1408b8d10
// CellRefRecordEntry -- a plain struct, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 3 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct CellRefRecordEntry {
    unsigned char _pad_0[0x4];
    int32_t unk04;                            // 04  std::int32_t
    uint32_t unk08;                           // 08  std::uint32_t  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    int32_t unk0C;                            // 0C  std::int32_t
    void* refPointer;                         // 10  // src: GUESS (confidence: medium) +0x10 (old: unk10)
    void* unk18;                              // 18
    uint32_t unk20;                           // 20  std::uint32_t
    unsigned char _pad_24[0x4];
    uint32_t unk28;                           // 28  std::uint32_t
    unsigned char _pad_2C[0x4];
    float boundsRadius;                       // 30  // src: GUESS (confidence: medium) +0x30 (old: unk30)
    uint32_t unk34;                           // 34  std::uint32_t  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    void* unk38;                              // 38
};

static_assert(sizeof(CellRefRecordEntry) == 0x40, "CellRefRecordEntry layout");
static_assert(offsetof(CellRefRecordEntry, unk04) == 0x04, "CellRefRecordEntry layout");
static_assert(offsetof(CellRefRecordEntry, unk08) == 0x08, "CellRefRecordEntry layout");
static_assert(offsetof(CellRefRecordEntry, unk0C) == 0x0C, "CellRefRecordEntry layout");
static_assert(offsetof(CellRefRecordEntry, refPointer) == 0x10, "CellRefRecordEntry layout");
static_assert(offsetof(CellRefRecordEntry, unk18) == 0x18, "CellRefRecordEntry layout");
static_assert(offsetof(CellRefRecordEntry, unk20) == 0x20, "CellRefRecordEntry layout");
static_assert(offsetof(CellRefRecordEntry, unk28) == 0x28, "CellRefRecordEntry layout");
static_assert(offsetof(CellRefRecordEntry, boundsRadius) == 0x30, "CellRefRecordEntry layout");
static_assert(offsetof(CellRefRecordEntry, unk34) == 0x34, "CellRefRecordEntry layout");
static_assert(offsetof(CellRefRecordEntry, unk38) == 0x38, "CellRefRecordEntry layout");
