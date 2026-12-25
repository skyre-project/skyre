// Struct_141240a20 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 5 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_141240a20 {
    unsigned char _pad_0[0x20];
    char unk20;                               // 20
    unsigned char _pad_21[0x3];
    int32_t unk24;                            // 24  std::int32_t
    unsigned char _pad_28[0x18];
    int32_t unk40;                            // 40  std::int32_t
    uint8_t unk44[12];                        // 44  std::uint8_t [0xC]  // src: SHAPE (embedded object: its address taken at 2 sites in 2 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    int32_t unk50;                            // 50  std::int32_t
    unsigned char _pad_54[0x1C];
    int32_t unk70;                            // 70  std::int32_t
    unsigned char _pad_74[0xC];
    int64_t unk80;                            // 80  std::int64_t
    unsigned char _pad_88[0x8];
    uint8_t unk90[16];                        // 90  std::uint8_t [0x10]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    int64_t unkA0;                            // A0  std::int64_t
    int64_t unkA8;                            // A8  std::int64_t
    int64_t unkB0;                            // B0  std::int64_t
    int64_t unkB8;                            // B8  std::int64_t
    char unkC0;                               // C0
    unsigned char _pad_C1[0x7];
};

static_assert(sizeof(Struct_141240a20) == 0xC8, "Struct_141240a20 layout");
static_assert(offsetof(Struct_141240a20, unk20) == 0x20, "Struct_141240a20 layout");
static_assert(offsetof(Struct_141240a20, unk24) == 0x24, "Struct_141240a20 layout");
static_assert(offsetof(Struct_141240a20, unk40) == 0x40, "Struct_141240a20 layout");
static_assert(offsetof(Struct_141240a20, unk44) == 0x44, "Struct_141240a20 layout");
static_assert(offsetof(Struct_141240a20, unk50) == 0x50, "Struct_141240a20 layout");
static_assert(offsetof(Struct_141240a20, unk70) == 0x70, "Struct_141240a20 layout");
static_assert(offsetof(Struct_141240a20, unk80) == 0x80, "Struct_141240a20 layout");
static_assert(offsetof(Struct_141240a20, unk90) == 0x90, "Struct_141240a20 layout");
static_assert(offsetof(Struct_141240a20, unkA0) == 0xA0, "Struct_141240a20 layout");
static_assert(offsetof(Struct_141240a20, unkA8) == 0xA8, "Struct_141240a20 layout");
static_assert(offsetof(Struct_141240a20, unkB0) == 0xB0, "Struct_141240a20 layout");
static_assert(offsetof(Struct_141240a20, unkB8) == 0xB8, "Struct_141240a20 layout");
static_assert(offsetof(Struct_141240a20, unkC0) == 0xC0, "Struct_141240a20 layout");
