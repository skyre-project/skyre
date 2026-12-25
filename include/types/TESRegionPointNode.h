// name: TESRegionPointNode  // src: GUESS (confidence: high) (Haiku naming from its users' functions and variables); placeholder was Struct_140259f70
// TESRegionPointNode -- a plain struct, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 3 functions, 9 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct TESRegionPointNode {
    void* vtable;                             // 00  // src: GUESS (confidence: high) +0x0 (old: unk00)
    TESRegionPointNode* next;                 // 08  // src: GUESS (confidence: high) +0x8 (old: unk08)
    unsigned char _pad_10[0xC];
    float pointX;                             // 1C  // src: GUESS (confidence: high) +0x1C (old: unk1C)
    float pointY;                             // 20  // src: GUESS (confidence: high) +0x20 (old: unk20)
    float edgeRadius;                         // 24  // src: GUESS (confidence: high) +0x24 (old: unk24)
    float weight;                             // 28  // src: GUESS (confidence: high) +0x28 (old: unk28)
    unsigned char _pad_2C[0x4];
    int32_t index;                            // 30  std::int32_t  // src: GUESS (confidence: high) +0x30 (old: unk30)
    unsigned char _pad_34[0x4];
};

static_assert(sizeof(TESRegionPointNode) == 0x38, "TESRegionPointNode layout");
static_assert(offsetof(TESRegionPointNode, vtable) == 0x00, "TESRegionPointNode layout");
static_assert(offsetof(TESRegionPointNode, next) == 0x08, "TESRegionPointNode layout");
static_assert(offsetof(TESRegionPointNode, pointX) == 0x1C, "TESRegionPointNode layout");
static_assert(offsetof(TESRegionPointNode, pointY) == 0x20, "TESRegionPointNode layout");
static_assert(offsetof(TESRegionPointNode, edgeRadius) == 0x24, "TESRegionPointNode layout");
static_assert(offsetof(TESRegionPointNode, weight) == 0x28, "TESRegionPointNode layout");
static_assert(offsetof(TESRegionPointNode, index) == 0x30, "TESRegionPointNode layout");
