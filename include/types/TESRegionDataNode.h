// name: TESRegionDataNode  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1402599f0
// TESRegionDataNode -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 6 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct TESRegionDataNode {
    void* data;                               // 00  // src: GUESS (confidence: medium) +0x0 (old: unk00)
    TESRegionDataNode* next;                  // 08  // src: GUESS (confidence: medium) +0x8 (old: unk08)
    void* unk10;                              // 10
    char unk18;                               // 18
    unsigned char _pad_19[0x3];
    uint32_t unk1C;                           // 1C  std::uint32_t
    uint32_t unk20;                           // 20  std::uint32_t
    uint32_t unk24;                           // 24  std::uint32_t
    uint32_t unk28;                           // 28  std::uint32_t
    unsigned char _pad_2C[0x4];
    int32_t entryCount;                       // 30  std::int32_t  // src: GUESS (confidence: medium) (lowered by one for every entry removed until empty)
    unsigned char _pad_34[0x4];
};

static_assert(sizeof(TESRegionDataNode) == 0x38, "TESRegionDataNode layout");
static_assert(offsetof(TESRegionDataNode, data) == 0x00, "TESRegionDataNode layout");
static_assert(offsetof(TESRegionDataNode, next) == 0x08, "TESRegionDataNode layout");
static_assert(offsetof(TESRegionDataNode, unk10) == 0x10, "TESRegionDataNode layout");
static_assert(offsetof(TESRegionDataNode, unk18) == 0x18, "TESRegionDataNode layout");
static_assert(offsetof(TESRegionDataNode, unk1C) == 0x1C, "TESRegionDataNode layout");
static_assert(offsetof(TESRegionDataNode, unk20) == 0x20, "TESRegionDataNode layout");
static_assert(offsetof(TESRegionDataNode, unk24) == 0x24, "TESRegionDataNode layout");
static_assert(offsetof(TESRegionDataNode, unk28) == 0x28, "TESRegionDataNode layout");
static_assert(offsetof(TESRegionDataNode, entryCount) == 0x30, "TESRegionDataNode layout");
