// Struct_140ea0ae0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 7 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 7 functions, 34 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct Struct_140ea2820;

struct Struct_140ea0ae0 {
    Struct_140ea0ae0* prev;                   // 00  // src: GUESS (confidence: medium) (previous slot in the slot queue)
    Struct_140ea0ae0* next;                   // 08  // src: GUESS (confidence: medium) (next slot in the slot queue, followed by the loops)
    Struct_140ea2820* glyphRoot;              // 10  // src: GUESS (confidence: medium) (root of the glyph tree packed into this slot)
    Struct_140ea0ae0* prevInBand;             // 18  // src: GUESS (confidence: medium) (neighbour slot to the left in the same band)
    Struct_140ea0ae0* nextInBand;             // 20  // src: GUESS (confidence: medium) (neighbour slot to the right in the same band)
    Struct_140ea0ae0* prevActive;             // 28  // src: GUESS (confidence: medium) (previous slot in the list of active slots)
    Struct_140ea0ae0* nextActive;             // 30  // src: GUESS (confidence: medium) (next slot in the list of active slots)
    void* band;                               // 38  // src: GUESS (confidence: medium) (texture band the slot was cut from)
    uint16_t textureIndexAndState;            // 40  std::uint16_t  // src: GUESS (confidence: medium) (low fourteen bits texture index, high bits inactive and pinned marks)
    uint16_t startX;                          // 42  std::uint16_t  // src: GUESS (confidence: medium) (horizontal start of the slot inside its band)
    uint16_t width;                           // 44  std::uint16_t  // src: GUESS (confidence: medium) (width of the slot, reduced when it is split)
    uint16_t failedPackCount;                 // 46  std::uint16_t  // src: GUESS (confidence: medium) (raised at each failed packing, past sixteen the slot goes inactive)
    unsigned char _pad_48[0x2370];
    void* unk23B8;                            // 23B8
};

static_assert(sizeof(Struct_140ea0ae0) == 0x23C0, "Struct_140ea0ae0 layout");
static_assert(offsetof(Struct_140ea0ae0, prev) == 0x00, "Struct_140ea0ae0 layout");
static_assert(offsetof(Struct_140ea0ae0, next) == 0x08, "Struct_140ea0ae0 layout");
static_assert(offsetof(Struct_140ea0ae0, glyphRoot) == 0x10, "Struct_140ea0ae0 layout");
static_assert(offsetof(Struct_140ea0ae0, prevInBand) == 0x18, "Struct_140ea0ae0 layout");
static_assert(offsetof(Struct_140ea0ae0, nextInBand) == 0x20, "Struct_140ea0ae0 layout");
static_assert(offsetof(Struct_140ea0ae0, prevActive) == 0x28, "Struct_140ea0ae0 layout");
static_assert(offsetof(Struct_140ea0ae0, nextActive) == 0x30, "Struct_140ea0ae0 layout");
static_assert(offsetof(Struct_140ea0ae0, band) == 0x38, "Struct_140ea0ae0 layout");
static_assert(offsetof(Struct_140ea0ae0, textureIndexAndState) == 0x40, "Struct_140ea0ae0 layout");
static_assert(offsetof(Struct_140ea0ae0, startX) == 0x42, "Struct_140ea0ae0 layout");
static_assert(offsetof(Struct_140ea0ae0, width) == 0x44, "Struct_140ea0ae0 layout");
static_assert(offsetof(Struct_140ea0ae0, failedPackCount) == 0x46, "Struct_140ea0ae0 layout");
static_assert(offsetof(Struct_140ea0ae0, unk23B8) == 0x23B8, "Struct_140ea0ae0 layout");
