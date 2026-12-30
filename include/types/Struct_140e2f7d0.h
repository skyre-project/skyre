// Struct_140e2f7d0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140e2f7d0 {
    void* currentGlyph;                       // 00  // src: GUESS (confidence: medium) (cursor over the glyph records, moved one record per step)
    void* glyphsEnd;                          // 08  // src: GUESS (confidence: medium) (records start plus count, cursor stops there)
    uint64_t unk10;                           // 10  std::uint64_t
    uint64_t highlightIterator;               // 18  std::uint64_t  // src: GUESS (confidence: medium) (start of the embedded highlighter position iterator, its address is passed)
    uint64_t unk20;                           // 20  std::uint64_t
    uint64_t unk28;                           // 28  std::uint64_t
    uint64_t unk30;                           // 30  std::uint64_t
    uint64_t unk38;                           // 38  std::uint64_t
    uint64_t unk40;                           // 40  std::uint64_t
    uint64_t unk48;                           // 48  std::uint64_t
    uint64_t unk50;                           // 50  std::uint64_t
    uint64_t unk58;                           // 58  std::uint64_t
    uint64_t unk60;                           // 60  std::uint64_t
    uint8_t unk68;                            // 68  std::uint8_t
    unsigned char _pad_69[0x7];
    uint64_t unk70;                           // 70  std::uint64_t
    uint32_t unk78;                           // 78  std::uint32_t
    unsigned char _pad_7C[0x4];
    uint64_t unk80;                           // 80  std::uint64_t
    uint64_t unk88;                           // 88  std::uint64_t
    uint64_t unk90;                           // 90  std::uint64_t
};

static_assert(sizeof(Struct_140e2f7d0) == 0x98, "Struct_140e2f7d0 layout");
static_assert(offsetof(Struct_140e2f7d0, currentGlyph) == 0x00, "Struct_140e2f7d0 layout");
static_assert(offsetof(Struct_140e2f7d0, glyphsEnd) == 0x08, "Struct_140e2f7d0 layout");
static_assert(offsetof(Struct_140e2f7d0, unk10) == 0x10, "Struct_140e2f7d0 layout");
static_assert(offsetof(Struct_140e2f7d0, highlightIterator) == 0x18, "Struct_140e2f7d0 layout");
static_assert(offsetof(Struct_140e2f7d0, unk20) == 0x20, "Struct_140e2f7d0 layout");
static_assert(offsetof(Struct_140e2f7d0, unk28) == 0x28, "Struct_140e2f7d0 layout");
static_assert(offsetof(Struct_140e2f7d0, unk30) == 0x30, "Struct_140e2f7d0 layout");
static_assert(offsetof(Struct_140e2f7d0, unk38) == 0x38, "Struct_140e2f7d0 layout");
static_assert(offsetof(Struct_140e2f7d0, unk40) == 0x40, "Struct_140e2f7d0 layout");
static_assert(offsetof(Struct_140e2f7d0, unk48) == 0x48, "Struct_140e2f7d0 layout");
static_assert(offsetof(Struct_140e2f7d0, unk50) == 0x50, "Struct_140e2f7d0 layout");
static_assert(offsetof(Struct_140e2f7d0, unk58) == 0x58, "Struct_140e2f7d0 layout");
static_assert(offsetof(Struct_140e2f7d0, unk60) == 0x60, "Struct_140e2f7d0 layout");
static_assert(offsetof(Struct_140e2f7d0, unk68) == 0x68, "Struct_140e2f7d0 layout");
static_assert(offsetof(Struct_140e2f7d0, unk70) == 0x70, "Struct_140e2f7d0 layout");
static_assert(offsetof(Struct_140e2f7d0, unk78) == 0x78, "Struct_140e2f7d0 layout");
static_assert(offsetof(Struct_140e2f7d0, unk80) == 0x80, "Struct_140e2f7d0 layout");
static_assert(offsetof(Struct_140e2f7d0, unk88) == 0x88, "Struct_140e2f7d0 layout");
static_assert(offsetof(Struct_140e2f7d0, unk90) == 0x90, "Struct_140e2f7d0 layout");
