// Struct_141196120 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_141196120 {
    void* unk00;                              // 00
    void* unk08;                              // 08
    int32_t unk10;                            // 10  std::int32_t
    unsigned char _pad_14[0x4];
    void* unk18;                              // 18
    int32_t unk20;                            // 20  std::int32_t
    unsigned char _pad_24[0x3C];
    uint32_t unk60;                           // 60  std::uint32_t
    int32_t unk64;                            // 64  std::int32_t
    char unk68;                               // 68
    unsigned char _pad_69[0x3];
    int32_t unk6C;                            // 6C  std::int32_t
    int32_t unk70;                            // 70  std::int32_t
    int32_t unk74;                            // 74  std::int32_t
    int32_t unk78;                            // 78  std::int32_t
    uint8_t unk7C[4];                         // 7C  std::uint8_t [0x4]  // src: SHAPE (embedded object: its address taken at 2 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
};

static_assert(sizeof(Struct_141196120) == 0x80, "Struct_141196120 layout");
static_assert(offsetof(Struct_141196120, unk00) == 0x00, "Struct_141196120 layout");
static_assert(offsetof(Struct_141196120, unk08) == 0x08, "Struct_141196120 layout");
static_assert(offsetof(Struct_141196120, unk10) == 0x10, "Struct_141196120 layout");
static_assert(offsetof(Struct_141196120, unk18) == 0x18, "Struct_141196120 layout");
static_assert(offsetof(Struct_141196120, unk20) == 0x20, "Struct_141196120 layout");
static_assert(offsetof(Struct_141196120, unk60) == 0x60, "Struct_141196120 layout");
static_assert(offsetof(Struct_141196120, unk64) == 0x64, "Struct_141196120 layout");
static_assert(offsetof(Struct_141196120, unk68) == 0x68, "Struct_141196120 layout");
static_assert(offsetof(Struct_141196120, unk6C) == 0x6C, "Struct_141196120 layout");
static_assert(offsetof(Struct_141196120, unk70) == 0x70, "Struct_141196120 layout");
static_assert(offsetof(Struct_141196120, unk74) == 0x74, "Struct_141196120 layout");
static_assert(offsetof(Struct_141196120, unk78) == 0x78, "Struct_141196120 layout");
static_assert(offsetof(Struct_141196120, unk7C) == 0x7C, "Struct_141196120 layout");
