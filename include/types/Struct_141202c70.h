// Struct_141202c70 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 12 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_141202c70 {
    unsigned char _pad_0[0x14];
    uint32_t unk14;                           // 14  std::uint32_t
    void* unk18;                              // 18
    unsigned char _pad_20[0x8];
    uint64_t unk28;                           // 28  std::uint64_t
    void* unk30;                              // 30
    unsigned char _pad_38[0x18];
    uint64_t unk50;                           // 50  std::uint64_t
    uint32_t unk58;                           // 58  std::uint32_t
    uint16_t unk5C;                           // 5C  std::uint16_t
    unsigned char _pad_5E[0x2];
    uint32_t unk60;                           // 60  std::uint32_t
    uint32_t unk64;                           // 64  std::uint32_t
    uint32_t unk68;                           // 68  std::uint32_t
    float unk6C;                              // 6C
    uint32_t refCount;                        // 70  std::uint32_t  // src: GUESS (confidence: medium) (raised on copy, map is destroyed when it reaches zero)
    unsigned char _pad_74[0x4];
};

static_assert(sizeof(Struct_141202c70) == 0x78, "Struct_141202c70 layout");
static_assert(offsetof(Struct_141202c70, unk14) == 0x14, "Struct_141202c70 layout");
static_assert(offsetof(Struct_141202c70, unk18) == 0x18, "Struct_141202c70 layout");
static_assert(offsetof(Struct_141202c70, unk28) == 0x28, "Struct_141202c70 layout");
static_assert(offsetof(Struct_141202c70, unk30) == 0x30, "Struct_141202c70 layout");
static_assert(offsetof(Struct_141202c70, unk50) == 0x50, "Struct_141202c70 layout");
static_assert(offsetof(Struct_141202c70, unk58) == 0x58, "Struct_141202c70 layout");
static_assert(offsetof(Struct_141202c70, unk5C) == 0x5C, "Struct_141202c70 layout");
static_assert(offsetof(Struct_141202c70, unk60) == 0x60, "Struct_141202c70 layout");
static_assert(offsetof(Struct_141202c70, unk64) == 0x64, "Struct_141202c70 layout");
static_assert(offsetof(Struct_141202c70, unk68) == 0x68, "Struct_141202c70 layout");
static_assert(offsetof(Struct_141202c70, unk6C) == 0x6C, "Struct_141202c70 layout");
static_assert(offsetof(Struct_141202c70, refCount) == 0x70, "Struct_141202c70 layout");
