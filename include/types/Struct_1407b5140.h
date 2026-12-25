// Struct_1407b5140 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 6 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 6 functions, 7 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1407b5140 {
    unsigned char _pad_0[0x60];
    void* unk60;                              // 60
    unsigned char _pad_68[0x8];
    void* unk70;                              // 70
    unsigned char _pad_78[0x8];
    void* unk80;                              // 80
    unsigned char _pad_88[0x8];
    int64_t unk90;                            // 90  std::int64_t
    unsigned char _pad_98[0x70];
    int64_t unk108;                           // 108  std::int64_t
    uint64_t unk110;                          // 110  std::uint64_t
    uint64_t unk118;                          // 118  std::uint64_t
    unsigned char _pad_120[0xD0];
    void* unk1F0;                             // 1F0
    unsigned char _pad_1F8[0x90];
    uint64_t unk288;                          // 288  std::uint64_t
    uint64_t unk290;                          // 290  std::uint64_t
    uint64_t unk298;                          // 298  std::uint64_t
    uint64_t unk2A0;                          // 2A0  std::uint64_t
    unsigned char _pad_2A8[0x8];
    uint64_t unk2B0;                          // 2B0  std::uint64_t
};

static_assert(sizeof(Struct_1407b5140) == 0x2B8, "Struct_1407b5140 layout");
static_assert(offsetof(Struct_1407b5140, unk60) == 0x60, "Struct_1407b5140 layout");
static_assert(offsetof(Struct_1407b5140, unk70) == 0x70, "Struct_1407b5140 layout");
static_assert(offsetof(Struct_1407b5140, unk80) == 0x80, "Struct_1407b5140 layout");
static_assert(offsetof(Struct_1407b5140, unk90) == 0x90, "Struct_1407b5140 layout");
static_assert(offsetof(Struct_1407b5140, unk108) == 0x108, "Struct_1407b5140 layout");
static_assert(offsetof(Struct_1407b5140, unk110) == 0x110, "Struct_1407b5140 layout");
static_assert(offsetof(Struct_1407b5140, unk118) == 0x118, "Struct_1407b5140 layout");
static_assert(offsetof(Struct_1407b5140, unk1F0) == 0x1F0, "Struct_1407b5140 layout");
static_assert(offsetof(Struct_1407b5140, unk288) == 0x288, "Struct_1407b5140 layout");
static_assert(offsetof(Struct_1407b5140, unk290) == 0x290, "Struct_1407b5140 layout");
static_assert(offsetof(Struct_1407b5140, unk298) == 0x298, "Struct_1407b5140 layout");
static_assert(offsetof(Struct_1407b5140, unk2A0) == 0x2A0, "Struct_1407b5140 layout");
static_assert(offsetof(Struct_1407b5140, unk2B0) == 0x2B0, "Struct_1407b5140 layout");
