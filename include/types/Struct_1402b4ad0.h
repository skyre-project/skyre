// Struct_1402b4ad0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1402b4ad0 {
    unsigned char _pad_0[0x4880];
    void* unk4880;                            // 4880
    int32_t unk4888;                          // 4888  std::int32_t
    int32_t unk488C;                          // 488C  std::int32_t
    int64_t unk4890;                          // 4890  std::int64_t
    int64_t unk4898;                          // 4898  std::int64_t
    int64_t unk48A0;                          // 48A0  std::int64_t
    int64_t unk48A8;                          // 48A8  std::int64_t
    unsigned char _pad_48B0[0x100];
    void* unk49B0;                            // 49B0
    unsigned char _pad_49B8[0x10];
    int64_t unk49C8;                          // 49C8  std::int64_t
};

static_assert(sizeof(Struct_1402b4ad0) == 0x49D0, "Struct_1402b4ad0 layout");
static_assert(offsetof(Struct_1402b4ad0, unk4880) == 0x4880, "Struct_1402b4ad0 layout");
static_assert(offsetof(Struct_1402b4ad0, unk4888) == 0x4888, "Struct_1402b4ad0 layout");
static_assert(offsetof(Struct_1402b4ad0, unk488C) == 0x488C, "Struct_1402b4ad0 layout");
static_assert(offsetof(Struct_1402b4ad0, unk4890) == 0x4890, "Struct_1402b4ad0 layout");
static_assert(offsetof(Struct_1402b4ad0, unk4898) == 0x4898, "Struct_1402b4ad0 layout");
static_assert(offsetof(Struct_1402b4ad0, unk48A0) == 0x48A0, "Struct_1402b4ad0 layout");
static_assert(offsetof(Struct_1402b4ad0, unk48A8) == 0x48A8, "Struct_1402b4ad0 layout");
static_assert(offsetof(Struct_1402b4ad0, unk49B0) == 0x49B0, "Struct_1402b4ad0 layout");
static_assert(offsetof(Struct_1402b4ad0, unk49C8) == 0x49C8, "Struct_1402b4ad0 layout");
