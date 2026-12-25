// name: GFxDisplayListEntry  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140d64010
// GFxDisplayListEntry -- a plain struct, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 4 functions, 9 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct GFxDisplayListEntry {
    GFxDisplayListEntry* next;                // 00  // src: GUESS (confidence: medium) +0x0 (old: unk00)
    uint32_t depth;                           // 08  std::uint32_t  // src: GUESS (confidence: medium) +0x8 (old: unk08)
    unsigned char _pad_C[0x4];
    void* character;                          // 10  // src: GUESS (confidence: medium) +0x10 (old: unk10)
    void* name;                               // 18  // src: GUESS (confidence: medium) +0x18 (old: unk18)
    void* unk20;                              // 20
    int32_t unk28;                            // 28  std::int32_t
    uint16_t unk2C;                           // 2C  std::uint16_t
    unsigned char _pad_2E[0x2];
    void* unk30;                              // 30
    void* unk38;                              // 38
    uint8_t unk40;                            // 40  std::uint8_t
    unsigned char _pad_41[0x7];
    void* unk48;                              // 48
    void* unk50;                              // 50
    void* unk58;                              // 58
    void* unk60;                              // 60
    int32_t unk68;                            // 68  std::int32_t
    unsigned char _pad_6C[0x4];
};

static_assert(sizeof(GFxDisplayListEntry) == 0x70, "GFxDisplayListEntry layout");
static_assert(offsetof(GFxDisplayListEntry, next) == 0x00, "GFxDisplayListEntry layout");
static_assert(offsetof(GFxDisplayListEntry, depth) == 0x08, "GFxDisplayListEntry layout");
static_assert(offsetof(GFxDisplayListEntry, character) == 0x10, "GFxDisplayListEntry layout");
static_assert(offsetof(GFxDisplayListEntry, name) == 0x18, "GFxDisplayListEntry layout");
static_assert(offsetof(GFxDisplayListEntry, unk20) == 0x20, "GFxDisplayListEntry layout");
static_assert(offsetof(GFxDisplayListEntry, unk28) == 0x28, "GFxDisplayListEntry layout");
static_assert(offsetof(GFxDisplayListEntry, unk2C) == 0x2C, "GFxDisplayListEntry layout");
static_assert(offsetof(GFxDisplayListEntry, unk30) == 0x30, "GFxDisplayListEntry layout");
static_assert(offsetof(GFxDisplayListEntry, unk38) == 0x38, "GFxDisplayListEntry layout");
static_assert(offsetof(GFxDisplayListEntry, unk40) == 0x40, "GFxDisplayListEntry layout");
static_assert(offsetof(GFxDisplayListEntry, unk48) == 0x48, "GFxDisplayListEntry layout");
static_assert(offsetof(GFxDisplayListEntry, unk50) == 0x50, "GFxDisplayListEntry layout");
static_assert(offsetof(GFxDisplayListEntry, unk58) == 0x58, "GFxDisplayListEntry layout");
static_assert(offsetof(GFxDisplayListEntry, unk60) == 0x60, "GFxDisplayListEntry layout");
static_assert(offsetof(GFxDisplayListEntry, unk68) == 0x68, "GFxDisplayListEntry layout");
