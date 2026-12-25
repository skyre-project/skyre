// Struct_1410102d0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1410102d0 {
    unsigned char _pad_0[0x8];
    uint64_t unk08;                           // 08  std::uint64_t
    void* unk10;                              // 10
    int32_t unk18;                            // 18  std::int32_t
    unsigned char _pad_1C[0xC];
    uint64_t unk28;                           // 28  std::uint64_t
    void* unk30;                              // 30
    int32_t unk38;                            // 38  std::int32_t
    unsigned char _pad_3C[0xC];
    uint64_t unk48;                           // 48  std::uint64_t
    void* unk50;                              // 50
    int32_t unk58;                            // 58  std::int32_t
    unsigned char _pad_5C[0x4];
    uint64_t unk60;                           // 60  std::uint64_t
    uint32_t unk68;                           // 68  std::uint32_t
    uint32_t unk6C;                           // 6C  std::uint32_t
    unsigned char _pad_70[0x20];
    uint8_t unk90;                            // 90  std::uint8_t
    unsigned char _pad_91[0x7];
};

static_assert(sizeof(Struct_1410102d0) == 0x98, "Struct_1410102d0 layout");
static_assert(offsetof(Struct_1410102d0, unk08) == 0x08, "Struct_1410102d0 layout");
static_assert(offsetof(Struct_1410102d0, unk10) == 0x10, "Struct_1410102d0 layout");
static_assert(offsetof(Struct_1410102d0, unk18) == 0x18, "Struct_1410102d0 layout");
static_assert(offsetof(Struct_1410102d0, unk28) == 0x28, "Struct_1410102d0 layout");
static_assert(offsetof(Struct_1410102d0, unk30) == 0x30, "Struct_1410102d0 layout");
static_assert(offsetof(Struct_1410102d0, unk38) == 0x38, "Struct_1410102d0 layout");
static_assert(offsetof(Struct_1410102d0, unk48) == 0x48, "Struct_1410102d0 layout");
static_assert(offsetof(Struct_1410102d0, unk50) == 0x50, "Struct_1410102d0 layout");
static_assert(offsetof(Struct_1410102d0, unk58) == 0x58, "Struct_1410102d0 layout");
static_assert(offsetof(Struct_1410102d0, unk60) == 0x60, "Struct_1410102d0 layout");
static_assert(offsetof(Struct_1410102d0, unk68) == 0x68, "Struct_1410102d0 layout");
static_assert(offsetof(Struct_1410102d0, unk6C) == 0x6C, "Struct_1410102d0 layout");
static_assert(offsetof(Struct_1410102d0, unk90) == 0x90, "Struct_1410102d0 layout");
