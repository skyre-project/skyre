// name: TESLoadScreenNIFData  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140340ec0
// TESLoadScreenNIFData -- a plain struct, found by its use: the same objects reach
// variables of 5 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 5 functions, 7 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct TESLoadScreenNIFData {
    void* nifPath;                            // 00  // src: GUESS (confidence: medium) +0x0 (old: unk00)
    float rotation;                           // 08  // src: GUESS (confidence: medium) +0x8 (old: unk08)
    int16_t offsetX;                          // 0C  std::int16_t  // src: GUESS (confidence: medium) +0xC (old: unk0C)
    int16_t offsetY;                          // 0E  std::int16_t  // src: GUESS (confidence: medium) +0xE (old: unk0E)
    int16_t scaleX;                           // 10  std::int16_t  // src: GUESS (confidence: medium) +0x10 (old: unk10)
    uint16_t flags;                           // 12  std::uint16_t  // src: GUESS (confidence: medium) +0x12 (old: unk12)
    uint16_t subobjectCount;                  // 14  std::uint16_t  // src: GUESS (confidence: medium) +0x14 (old: unk14)
    unsigned char _pad_16[0x2];
    uint8_t translationOffset[16];            // 18  std::uint8_t [0x10]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)  // src: GUESS (confidence: high) (vector passed to the loading screen model as its translation offset)
    void* nifLink;                            // 28  // src: GUESS (confidence: medium) +0x28 (old: unk28)
};

static_assert(sizeof(TESLoadScreenNIFData) == 0x30, "TESLoadScreenNIFData layout");
static_assert(offsetof(TESLoadScreenNIFData, nifPath) == 0x00, "TESLoadScreenNIFData layout");
static_assert(offsetof(TESLoadScreenNIFData, rotation) == 0x08, "TESLoadScreenNIFData layout");
static_assert(offsetof(TESLoadScreenNIFData, offsetX) == 0x0C, "TESLoadScreenNIFData layout");
static_assert(offsetof(TESLoadScreenNIFData, offsetY) == 0x0E, "TESLoadScreenNIFData layout");
static_assert(offsetof(TESLoadScreenNIFData, scaleX) == 0x10, "TESLoadScreenNIFData layout");
static_assert(offsetof(TESLoadScreenNIFData, flags) == 0x12, "TESLoadScreenNIFData layout");
static_assert(offsetof(TESLoadScreenNIFData, subobjectCount) == 0x14, "TESLoadScreenNIFData layout");
static_assert(offsetof(TESLoadScreenNIFData, translationOffset) == 0x18, "TESLoadScreenNIFData layout");
static_assert(offsetof(TESLoadScreenNIFData, nifLink) == 0x28, "TESLoadScreenNIFData layout");
