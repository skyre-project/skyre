// I_page -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct I_page {
    void* __vftable;                          // 00
    uint8_t visible;                          // 08  std::uint8_t  // src: GUESS (confidence: medium) +0x8 (old: unk08)
    uint8_t enabled;                          // 09  std::uint8_t  // src: GUESS (confidence: medium) +0x9 (old: unk09)
    uint8_t unk0A;                            // 0A  std::uint8_t
    unsigned char _pad_B[0x1];
    float left;                               // 0C  // src: GUESS (confidence: medium) +0xC (old: unk0C)
    float top;                                // 10  // src: GUESS (confidence: medium) +0x10 (old: unk10)
    float right;                              // 14  // src: GUESS (confidence: medium) +0x14 (old: unk14)
    float bottom;                             // 18  // src: GUESS (confidence: medium) +0x18 (old: unk18)
    unsigned char _pad_1C[0x4];
    uint64_t unk20;                           // 20  std::uint64_t
    uint32_t unk28;                           // 28  std::uint32_t
    unsigned char _pad_2C[0x4];
    void* button3;                            // 30  // src: GUESS (confidence: medium) +0x30 (old: unk30)
    void* childrenBegin;                      // 38  // src: GUESS (confidence: medium) +0x38 (old: unk38)
    uint64_t childrenEnd;                     // 40  std::uint64_t  // src: GUESS (confidence: medium) +0x40 (old: unk40)
    uint64_t childrenCapacityEnd;             // 48  std::uint64_t  // src: GUESS (confidence: medium) +0x48 (old: unk48)
};

static_assert(sizeof(I_page) == 0x50, "I_page layout");
static_assert(offsetof(I_page, __vftable) == 0x00, "I_page layout");
static_assert(offsetof(I_page, visible) == 0x08, "I_page layout");
static_assert(offsetof(I_page, enabled) == 0x09, "I_page layout");
static_assert(offsetof(I_page, unk0A) == 0x0A, "I_page layout");
static_assert(offsetof(I_page, left) == 0x0C, "I_page layout");
static_assert(offsetof(I_page, top) == 0x10, "I_page layout");
static_assert(offsetof(I_page, right) == 0x14, "I_page layout");
static_assert(offsetof(I_page, bottom) == 0x18, "I_page layout");
static_assert(offsetof(I_page, unk20) == 0x20, "I_page layout");
static_assert(offsetof(I_page, unk28) == 0x28, "I_page layout");
static_assert(offsetof(I_page, button3) == 0x30, "I_page layout");
static_assert(offsetof(I_page, childrenBegin) == 0x38, "I_page layout");
static_assert(offsetof(I_page, childrenEnd) == 0x40, "I_page layout");
static_assert(offsetof(I_page, childrenCapacityEnd) == 0x48, "I_page layout");
