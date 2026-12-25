// name: ExtraDataListEntry  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1402cb870
// ExtraDataListEntry -- a plain struct, found by its use: the same objects reach
// variables of 7 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 7 functions, 22 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct ExtraDataListEntry {
    void* unk00;                              // 00
    ExtraDataListEntry* next;                 // 08  // src: GUESS (confidence: medium) +0x8 (old: unk08)
    int32_t typeId;                           // 10  std::int32_t  // src: GUESS (confidence: medium) +0x10 (old: unk10)
    unsigned char _pad_14[0x4];
    void* data;                               // 18  // src: GUESS (confidence: medium) +0x18 (old: unk18)
    uint32_t unk20;                           // 20  std::uint32_t
    unsigned char _pad_24[0x4];
    uint32_t unk28;                           // 28  std::uint32_t
    unsigned char _pad_2C[0x4];
};

static_assert(sizeof(ExtraDataListEntry) == 0x30, "ExtraDataListEntry layout");
static_assert(offsetof(ExtraDataListEntry, unk00) == 0x00, "ExtraDataListEntry layout");
static_assert(offsetof(ExtraDataListEntry, next) == 0x08, "ExtraDataListEntry layout");
static_assert(offsetof(ExtraDataListEntry, typeId) == 0x10, "ExtraDataListEntry layout");
static_assert(offsetof(ExtraDataListEntry, data) == 0x18, "ExtraDataListEntry layout");
static_assert(offsetof(ExtraDataListEntry, unk20) == 0x20, "ExtraDataListEntry layout");
static_assert(offsetof(ExtraDataListEntry, unk28) == 0x28, "ExtraDataListEntry layout");
