// name: GlyphTextureCache  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140e2cae0
// GlyphTextureCache -- a plain struct, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 3 functions, 6 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct Struct_140e2cfb0;

struct GlyphTextureCache {
    unsigned char _pad_0[0x10];
    void* unk10;                              // 10
    uint32_t unk18;                           // 18  std::uint32_t
    int32_t unk1C;                            // 1C  std::int32_t
    uint32_t unk20;                           // 20  std::uint32_t
    uint32_t unk24;                           // 24  std::uint32_t
    void* unk28;                              // 28
    void* unk30;                              // 30
    uint64_t unk38;                           // 38  std::uint64_t
    uint64_t unk40;                           // 40  std::uint64_t
    void* unk48;                              // 48
    unsigned char _pad_50[0xB8];
    uint8_t unk108[132];                      // 108  std::uint8_t [0x84]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    int32_t unk18C;                           // 18C  std::int32_t
    unsigned char _pad_190[0x4];
    int32_t unk194;                           // 194  std::int32_t
    unsigned char _pad_198[0x10];
    uint8_t unk1A8[112];                      // 1A8  std::uint8_t [0x70]  // src: SHAPE (embedded object: its address taken at 2 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    Struct_140e2cfb0* unk218;                 // 218
    uint8_t unk220;                           // 220  std::uint8_t
    unsigned char _pad_221[0x7];
};

static_assert(sizeof(GlyphTextureCache) == 0x228, "GlyphTextureCache layout");
static_assert(offsetof(GlyphTextureCache, unk10) == 0x10, "GlyphTextureCache layout");
static_assert(offsetof(GlyphTextureCache, unk18) == 0x18, "GlyphTextureCache layout");
static_assert(offsetof(GlyphTextureCache, unk1C) == 0x1C, "GlyphTextureCache layout");
static_assert(offsetof(GlyphTextureCache, unk20) == 0x20, "GlyphTextureCache layout");
static_assert(offsetof(GlyphTextureCache, unk24) == 0x24, "GlyphTextureCache layout");
static_assert(offsetof(GlyphTextureCache, unk28) == 0x28, "GlyphTextureCache layout");
static_assert(offsetof(GlyphTextureCache, unk30) == 0x30, "GlyphTextureCache layout");
static_assert(offsetof(GlyphTextureCache, unk38) == 0x38, "GlyphTextureCache layout");
static_assert(offsetof(GlyphTextureCache, unk40) == 0x40, "GlyphTextureCache layout");
static_assert(offsetof(GlyphTextureCache, unk48) == 0x48, "GlyphTextureCache layout");
static_assert(offsetof(GlyphTextureCache, unk108) == 0x108, "GlyphTextureCache layout");
static_assert(offsetof(GlyphTextureCache, unk18C) == 0x18C, "GlyphTextureCache layout");
static_assert(offsetof(GlyphTextureCache, unk194) == 0x194, "GlyphTextureCache layout");
static_assert(offsetof(GlyphTextureCache, unk1A8) == 0x1A8, "GlyphTextureCache layout");
static_assert(offsetof(GlyphTextureCache, unk218) == 0x218, "GlyphTextureCache layout");
static_assert(offsetof(GlyphTextureCache, unk220) == 0x220, "GlyphTextureCache layout");
