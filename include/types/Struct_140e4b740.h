// Struct_140e4b740 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 10 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 10 functions, 10 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140e4b740 {
    unsigned char _pad_0[0x10];
    void* document;                           // 10  // src: GUESS (confidence: medium) (styled text asked for length and paragraphs)
    unsigned char _pad_18[0x8];
    void* unk20;                              // 20
    uint64_t unk28;                           // 28  std::uint64_t
    unsigned char _pad_30[0x18];
    int64_t lineBuffer;                       // 48  std::int64_t  // src: GUESS (confidence: medium) (address passed to all line buffer functions)
    uint64_t unk50;                           // 50  std::uint64_t
    unsigned char _pad_58[0x18];
    uint32_t firstVisibleLine;                // 70  std::uint32_t  // src: GUESS (confidence: medium) (compared with the wanted top line before scrolling)
    float textLeft;                           // 74  // src: GUESS (confidence: medium) (view left plus margin, left limit of the text)
    float textTop;                            // 78  // src: GUESS (confidence: medium) (view top plus margin, upper limit of the text)
    float textRight;                          // 7C  // src: GUESS (confidence: medium) (view right minus margin, right limit of the text)
    float textBottom;                         // 80  // src: GUESS (confidence: medium) (view bottom minus margin, lower limit of the text)
    uint32_t hScrollOffset;                   // 84  std::uint32_t  // src: GUESS (confidence: medium) (limited by the maximum horizontal scroll, added to x)
    unsigned char _pad_88[0x48];
    uint8_t geometryFlags;                    // D0  std::uint8_t  // src: GUESS (confidence: low) (first bit set when the view rectangle changed)
    unsigned char _pad_D1[0x6F];
    uint8_t unk140[24];                       // 140  std::uint8_t [0x18]
    float viewLeft;                           // 158  // src: GUESS (confidence: medium) (left edge of the view rectangle)
    float viewTop;                            // 15C  // src: GUESS (confidence: medium) (top edge of the view rectangle)
    float viewRight;                          // 160  // src: GUESS (confidence: medium) (right edge of the view rectangle)
    float viewBottom;                         // 164  // src: GUESS (confidence: medium) (bottom edge of the view rectangle)
    uint32_t unk168;                          // 168  std::uint32_t
    int32_t unk16C;                           // 16C  std::int32_t
    unsigned char _pad_170[0x4];
    int32_t unk174;                           // 174  std::int32_t
    int16_t unk178;                           // 178  std::int16_t
    unsigned char _pad_17A[0x6];
    void* unk180;                             // 180
    unsigned char _pad_188[0x30];
    uint64_t unk1B8;                          // 1B8  std::uint64_t
    int16_t unk1C0;                           // 1C0  std::int16_t
    unsigned char _pad_1C2[0x2];
    uint8_t unk1C4;                           // 1C4  std::uint8_t
    unsigned char _pad_1C5[0x1];
    uint8_t layoutFlags;                      // 1C6  std::uint8_t  // src: GUESS (confidence: medium) (a bit switches off horizontal scrolling and forces new layout)
    unsigned char _pad_1C7[0x1];
    uint8_t dirtyFlags;                       // 1C8  std::uint8_t  // src: GUESS (confidence: medium) (low bits request reformatting and are cleared after it)
    unsigned char _pad_1C9[0x7];
};

static_assert(sizeof(Struct_140e4b740) == 0x1D0, "Struct_140e4b740 layout");
static_assert(offsetof(Struct_140e4b740, document) == 0x10, "Struct_140e4b740 layout");
static_assert(offsetof(Struct_140e4b740, unk20) == 0x20, "Struct_140e4b740 layout");
static_assert(offsetof(Struct_140e4b740, unk28) == 0x28, "Struct_140e4b740 layout");
static_assert(offsetof(Struct_140e4b740, lineBuffer) == 0x48, "Struct_140e4b740 layout");
static_assert(offsetof(Struct_140e4b740, unk50) == 0x50, "Struct_140e4b740 layout");
static_assert(offsetof(Struct_140e4b740, firstVisibleLine) == 0x70, "Struct_140e4b740 layout");
static_assert(offsetof(Struct_140e4b740, textLeft) == 0x74, "Struct_140e4b740 layout");
static_assert(offsetof(Struct_140e4b740, textTop) == 0x78, "Struct_140e4b740 layout");
static_assert(offsetof(Struct_140e4b740, textRight) == 0x7C, "Struct_140e4b740 layout");
static_assert(offsetof(Struct_140e4b740, textBottom) == 0x80, "Struct_140e4b740 layout");
static_assert(offsetof(Struct_140e4b740, hScrollOffset) == 0x84, "Struct_140e4b740 layout");
static_assert(offsetof(Struct_140e4b740, geometryFlags) == 0xD0, "Struct_140e4b740 layout");
static_assert(offsetof(Struct_140e4b740, unk140) == 0x140, "Struct_140e4b740 layout");
static_assert(offsetof(Struct_140e4b740, viewLeft) == 0x158, "Struct_140e4b740 layout");
static_assert(offsetof(Struct_140e4b740, viewTop) == 0x15C, "Struct_140e4b740 layout");
static_assert(offsetof(Struct_140e4b740, viewRight) == 0x160, "Struct_140e4b740 layout");
static_assert(offsetof(Struct_140e4b740, viewBottom) == 0x164, "Struct_140e4b740 layout");
static_assert(offsetof(Struct_140e4b740, unk168) == 0x168, "Struct_140e4b740 layout");
static_assert(offsetof(Struct_140e4b740, unk16C) == 0x16C, "Struct_140e4b740 layout");
static_assert(offsetof(Struct_140e4b740, unk174) == 0x174, "Struct_140e4b740 layout");
static_assert(offsetof(Struct_140e4b740, unk178) == 0x178, "Struct_140e4b740 layout");
static_assert(offsetof(Struct_140e4b740, unk180) == 0x180, "Struct_140e4b740 layout");
static_assert(offsetof(Struct_140e4b740, unk1B8) == 0x1B8, "Struct_140e4b740 layout");
static_assert(offsetof(Struct_140e4b740, unk1C0) == 0x1C0, "Struct_140e4b740 layout");
static_assert(offsetof(Struct_140e4b740, unk1C4) == 0x1C4, "Struct_140e4b740 layout");
static_assert(offsetof(Struct_140e4b740, layoutFlags) == 0x1C6, "Struct_140e4b740 layout");
static_assert(offsetof(Struct_140e4b740, dirtyFlags) == 0x1C8, "Struct_140e4b740 layout");
