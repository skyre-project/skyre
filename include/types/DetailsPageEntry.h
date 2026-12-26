// name: DetailsPageEntry  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1415c7b20
// DetailsPageEntry -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct DetailsPageEntry {
    void* vtable;                             // 00  // src: GUESS (confidence: medium) +0x0 (old: unk00)
    unsigned char _pad_8[0x4];
    float boundsLeft;                         // 0C  // src: GUESS (confidence: medium) +0xC (old: unk0C)
    float boundsTop;                          // 10  // src: GUESS (confidence: medium) +0x10 (old: unk10)
    float boundsRight;                        // 14  // src: GUESS (confidence: medium) +0x14 (old: unk14)
    float boundsBottom;                       // 18  // src: GUESS (confidence: medium) +0x18 (old: unk18)
    unsigned char _pad_1C[0x3C];
    void* unk58;                              // 58
    unsigned char _pad_60[0x8];
    uint32_t flags;                           // 68  std::uint32_t  // src: GUESS (confidence: medium) +0x68 (old: unk68)
    unsigned char _pad_6C[0x24];
    uint32_t state;                           // 90  std::uint32_t  // src: GUESS (confidence: medium) +0x90 (old: unk90)
    unsigned char _pad_94[0x4];
    float unk98;                              // 98  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    unsigned char _pad_9C[0x1];
    char isWholeScreen;                       // 9D  // src: GUESS (confidence: medium) (ImageScroller SetCompact sets this byte when the pictures fill the screen)
    unsigned char _pad_9E[0x2];
    void* leftArrow;                          // A0  // src: GUESS (confidence: medium) (ImageScroller SetCompact places it as the left arrow element)
    unsigned char _pad_A8[0x8];
    void* rightArrow;                         // B0  // src: GUESS (confidence: medium) (ImageScroller SetCompact places it as the right arrow element)
};

static_assert(sizeof(DetailsPageEntry) == 0xB8, "DetailsPageEntry layout");
static_assert(offsetof(DetailsPageEntry, vtable) == 0x00, "DetailsPageEntry layout");
static_assert(offsetof(DetailsPageEntry, boundsLeft) == 0x0C, "DetailsPageEntry layout");
static_assert(offsetof(DetailsPageEntry, boundsTop) == 0x10, "DetailsPageEntry layout");
static_assert(offsetof(DetailsPageEntry, boundsRight) == 0x14, "DetailsPageEntry layout");
static_assert(offsetof(DetailsPageEntry, boundsBottom) == 0x18, "DetailsPageEntry layout");
static_assert(offsetof(DetailsPageEntry, unk58) == 0x58, "DetailsPageEntry layout");
static_assert(offsetof(DetailsPageEntry, flags) == 0x68, "DetailsPageEntry layout");
static_assert(offsetof(DetailsPageEntry, state) == 0x90, "DetailsPageEntry layout");
static_assert(offsetof(DetailsPageEntry, unk98) == 0x98, "DetailsPageEntry layout");
static_assert(offsetof(DetailsPageEntry, isWholeScreen) == 0x9D, "DetailsPageEntry layout");
static_assert(offsetof(DetailsPageEntry, leftArrow) == 0xA0, "DetailsPageEntry layout");
static_assert(offsetof(DetailsPageEntry, rightArrow) == 0xB0, "DetailsPageEntry layout");
