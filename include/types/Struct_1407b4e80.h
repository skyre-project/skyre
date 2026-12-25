// Struct_1407b4e80 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 11 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 11 functions, 14 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1407b4e80 {
    unsigned char _pad_0[0x40];
    int64_t unk40;                            // 40  std::int64_t
    int64_t unk48;                            // 48  std::int64_t
    unsigned char _pad_50[0x10];
    void* unk60;                              // 60
    unsigned char _pad_68[0x8];
    void* unk70;                              // 70
    unsigned char _pad_78[0x8];
    void* unk80;                              // 80
    unsigned char _pad_88[0x8];
    int64_t unk90;                            // 90  std::int64_t
    unsigned char _pad_98[0x30];
    void* unkC8;                              // C8
    void* unkD0;                              // D0
    void* unkD8;                              // D8
    unsigned char _pad_E0[0x18];
    void* unkF8;                              // F8
    void* unk100;                             // 100
    int64_t unk108;                           // 108  std::int64_t
    uint64_t unk110;                          // 110  std::uint64_t
    uint64_t unk118;                          // 118  std::uint64_t
    unsigned char _pad_120[0x8];
    void* unk128;                             // 128
    void* unk130;                             // 130
    unsigned char _pad_138[0x48];
    int64_t unk180;                           // 180  std::int64_t
    unsigned char _pad_188[0x68];
    void* unk1F0;                             // 1F0
    unsigned char _pad_1F8[0x10];
    void* unk208;                             // 208
    void* unk210;                             // 210
    unsigned char _pad_218[0x10];
    void* unk228;                             // 228
    void* unk230;                             // 230
    unsigned char _pad_238[0x8];
    int64_t unk240;                           // 240  std::int64_t
    unsigned char _pad_248[0x40];
    uint64_t unk288;                          // 288  std::uint64_t
    uint64_t unk290;                          // 290  std::uint64_t
    uint64_t unk298;                          // 298  std::uint64_t
    uint64_t unk2A0;                          // 2A0  std::uint64_t
    unsigned char _pad_2A8[0x8];
    uint64_t unk2B0;                          // 2B0  std::uint64_t
};

static_assert(sizeof(Struct_1407b4e80) == 0x2B8, "Struct_1407b4e80 layout");
static_assert(offsetof(Struct_1407b4e80, unk40) == 0x40, "Struct_1407b4e80 layout");
static_assert(offsetof(Struct_1407b4e80, unk48) == 0x48, "Struct_1407b4e80 layout");
static_assert(offsetof(Struct_1407b4e80, unk60) == 0x60, "Struct_1407b4e80 layout");
static_assert(offsetof(Struct_1407b4e80, unk70) == 0x70, "Struct_1407b4e80 layout");
static_assert(offsetof(Struct_1407b4e80, unk80) == 0x80, "Struct_1407b4e80 layout");
static_assert(offsetof(Struct_1407b4e80, unk90) == 0x90, "Struct_1407b4e80 layout");
static_assert(offsetof(Struct_1407b4e80, unkC8) == 0xC8, "Struct_1407b4e80 layout");
static_assert(offsetof(Struct_1407b4e80, unkD0) == 0xD0, "Struct_1407b4e80 layout");
static_assert(offsetof(Struct_1407b4e80, unkD8) == 0xD8, "Struct_1407b4e80 layout");
static_assert(offsetof(Struct_1407b4e80, unkF8) == 0xF8, "Struct_1407b4e80 layout");
static_assert(offsetof(Struct_1407b4e80, unk100) == 0x100, "Struct_1407b4e80 layout");
static_assert(offsetof(Struct_1407b4e80, unk108) == 0x108, "Struct_1407b4e80 layout");
static_assert(offsetof(Struct_1407b4e80, unk110) == 0x110, "Struct_1407b4e80 layout");
static_assert(offsetof(Struct_1407b4e80, unk118) == 0x118, "Struct_1407b4e80 layout");
static_assert(offsetof(Struct_1407b4e80, unk128) == 0x128, "Struct_1407b4e80 layout");
static_assert(offsetof(Struct_1407b4e80, unk130) == 0x130, "Struct_1407b4e80 layout");
static_assert(offsetof(Struct_1407b4e80, unk180) == 0x180, "Struct_1407b4e80 layout");
static_assert(offsetof(Struct_1407b4e80, unk1F0) == 0x1F0, "Struct_1407b4e80 layout");
static_assert(offsetof(Struct_1407b4e80, unk208) == 0x208, "Struct_1407b4e80 layout");
static_assert(offsetof(Struct_1407b4e80, unk210) == 0x210, "Struct_1407b4e80 layout");
static_assert(offsetof(Struct_1407b4e80, unk228) == 0x228, "Struct_1407b4e80 layout");
static_assert(offsetof(Struct_1407b4e80, unk230) == 0x230, "Struct_1407b4e80 layout");
static_assert(offsetof(Struct_1407b4e80, unk240) == 0x240, "Struct_1407b4e80 layout");
static_assert(offsetof(Struct_1407b4e80, unk288) == 0x288, "Struct_1407b4e80 layout");
static_assert(offsetof(Struct_1407b4e80, unk290) == 0x290, "Struct_1407b4e80 layout");
static_assert(offsetof(Struct_1407b4e80, unk298) == 0x298, "Struct_1407b4e80 layout");
static_assert(offsetof(Struct_1407b4e80, unk2A0) == 0x2A0, "Struct_1407b4e80 layout");
static_assert(offsetof(Struct_1407b4e80, unk2B0) == 0x2B0, "Struct_1407b4e80 layout");
