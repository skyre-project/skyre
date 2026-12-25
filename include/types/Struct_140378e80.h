// Struct_140378e80 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 11 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 11 functions, 40 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140378e80 {
    unsigned char _pad_0[0x28];
    uint64_t unk28;                           // 28  std::uint64_t
    unsigned char _pad_30[0x18];
    uint64_t unk48;                           // 48  std::uint64_t
    unsigned char _pad_50[0x48];
    void* unk98;                              // 98
    void* unkA0;                              // A0
    unsigned char _pad_A8[0x40];
    void* unkE8;                              // E8
    void* unkF0;                              // F0
    void* unkF8;                              // F8
    void* unk100;                             // 100
    uint64_t unk108;                          // 108  std::uint64_t
    unsigned char _pad_110[0x20];
    void* unk130;                             // 130
    unsigned char _pad_138[0x10];
    void* unk148;                             // 148
    unsigned char _pad_150[0x30];
    void* unk180;                             // 180
    unsigned char _pad_188[0x38];
    uint64_t unk1C0;                          // 1C0  std::uint64_t
    unsigned char _pad_1C8[0x40];
    void* unk208;                             // 208
    void* unk210;                             // 210
    void* unk218;                             // 218
    void* unk220;                             // 220
    void* unk228;                             // 228
    void* unk230;                             // 230
    void* unk238;                             // 238
    unsigned char _pad_240[0x10];
    void* unk250;                             // 250
};

static_assert(sizeof(Struct_140378e80) == 0x258, "Struct_140378e80 layout");
static_assert(offsetof(Struct_140378e80, unk28) == 0x28, "Struct_140378e80 layout");
static_assert(offsetof(Struct_140378e80, unk48) == 0x48, "Struct_140378e80 layout");
static_assert(offsetof(Struct_140378e80, unk98) == 0x98, "Struct_140378e80 layout");
static_assert(offsetof(Struct_140378e80, unkA0) == 0xA0, "Struct_140378e80 layout");
static_assert(offsetof(Struct_140378e80, unkE8) == 0xE8, "Struct_140378e80 layout");
static_assert(offsetof(Struct_140378e80, unkF0) == 0xF0, "Struct_140378e80 layout");
static_assert(offsetof(Struct_140378e80, unkF8) == 0xF8, "Struct_140378e80 layout");
static_assert(offsetof(Struct_140378e80, unk100) == 0x100, "Struct_140378e80 layout");
static_assert(offsetof(Struct_140378e80, unk108) == 0x108, "Struct_140378e80 layout");
static_assert(offsetof(Struct_140378e80, unk130) == 0x130, "Struct_140378e80 layout");
static_assert(offsetof(Struct_140378e80, unk148) == 0x148, "Struct_140378e80 layout");
static_assert(offsetof(Struct_140378e80, unk180) == 0x180, "Struct_140378e80 layout");
static_assert(offsetof(Struct_140378e80, unk1C0) == 0x1C0, "Struct_140378e80 layout");
static_assert(offsetof(Struct_140378e80, unk208) == 0x208, "Struct_140378e80 layout");
static_assert(offsetof(Struct_140378e80, unk210) == 0x210, "Struct_140378e80 layout");
static_assert(offsetof(Struct_140378e80, unk218) == 0x218, "Struct_140378e80 layout");
static_assert(offsetof(Struct_140378e80, unk220) == 0x220, "Struct_140378e80 layout");
static_assert(offsetof(Struct_140378e80, unk228) == 0x228, "Struct_140378e80 layout");
static_assert(offsetof(Struct_140378e80, unk230) == 0x230, "Struct_140378e80 layout");
static_assert(offsetof(Struct_140378e80, unk238) == 0x238, "Struct_140378e80 layout");
static_assert(offsetof(Struct_140378e80, unk250) == 0x250, "Struct_140378e80 layout");
