// Struct_140eccb30 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 4 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140eccb30 {
    unsigned char _pad_0[0x4];
    uint8_t unk04[4];                         // 04  std::uint8_t [0x4]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint8_t unk08[288];                       // 08  std::uint8_t [0x120]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint32_t unk128;                          // 128  std::uint32_t
    unsigned char _pad_12C[0x8];
    uint32_t unk134;                          // 134  std::uint32_t
    unsigned char _pad_138[0x120];
    void* children;                           // 258  // src: GUESS (confidence: medium) (first of the child pointers of the tree block)
    unsigned char _pad_260[0xC0];
    int64_t unk320;                           // 320  std::int64_t
    int64_t unk328;                           // 328  std::int64_t
    unsigned char _pad_330[0xCC];
    uint32_t unk3FC;                          // 3FC  std::uint32_t
};

static_assert(sizeof(Struct_140eccb30) == 0x400, "Struct_140eccb30 layout");
static_assert(offsetof(Struct_140eccb30, unk04) == 0x04, "Struct_140eccb30 layout");
static_assert(offsetof(Struct_140eccb30, unk08) == 0x08, "Struct_140eccb30 layout");
static_assert(offsetof(Struct_140eccb30, unk128) == 0x128, "Struct_140eccb30 layout");
static_assert(offsetof(Struct_140eccb30, unk134) == 0x134, "Struct_140eccb30 layout");
static_assert(offsetof(Struct_140eccb30, children) == 0x258, "Struct_140eccb30 layout");
static_assert(offsetof(Struct_140eccb30, unk320) == 0x320, "Struct_140eccb30 layout");
static_assert(offsetof(Struct_140eccb30, unk328) == 0x328, "Struct_140eccb30 layout");
static_assert(offsetof(Struct_140eccb30, unk3FC) == 0x3FC, "Struct_140eccb30 layout");
