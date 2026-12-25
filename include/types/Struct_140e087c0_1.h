// Struct_140e087c0_1 -- a plain struct without RTTI, found by its use: 3 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 3 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140e087c0_1 {
    void* unk00;                              // 00
    uint64_t unk08;                           // 08  std::uint64_t
    void* unk10;                              // 10
    uint64_t unk18;                           // 18  std::uint64_t
    uint64_t unk20;                           // 20  std::uint64_t
    uint64_t unk28;                           // 28  std::uint64_t
    uint64_t unk30;                           // 30  std::uint64_t
    uint64_t unk38;                           // 38  std::uint64_t
    uint64_t unk40;                           // 40  std::uint64_t
    uint64_t unk48;                           // 48  std::uint64_t
    uint64_t unk50;                           // 50  std::uint64_t
    uint64_t unk58;                           // 58  std::uint64_t
    uint32_t unk60;                           // 60  std::uint32_t
    uint32_t unk64;                           // 64  std::uint32_t
    uint8_t unk68;                            // 68  std::uint8_t
    unsigned char _pad_69[0x7];
    uint64_t unk70;                           // 70  std::uint64_t
    uint32_t unk78;                           // 78  std::uint32_t
    unsigned char _pad_7C[0x4];
    uint64_t unk80;                           // 80  std::uint64_t
    uint64_t unk88;                           // 88  std::uint64_t
    uint64_t unk90;                           // 90  std::uint64_t
};

static_assert(sizeof(Struct_140e087c0_1) == 0x98, "Struct_140e087c0_1 layout");
static_assert(offsetof(Struct_140e087c0_1, unk00) == 0x00, "Struct_140e087c0_1 layout");
static_assert(offsetof(Struct_140e087c0_1, unk08) == 0x08, "Struct_140e087c0_1 layout");
static_assert(offsetof(Struct_140e087c0_1, unk10) == 0x10, "Struct_140e087c0_1 layout");
static_assert(offsetof(Struct_140e087c0_1, unk18) == 0x18, "Struct_140e087c0_1 layout");
static_assert(offsetof(Struct_140e087c0_1, unk20) == 0x20, "Struct_140e087c0_1 layout");
static_assert(offsetof(Struct_140e087c0_1, unk28) == 0x28, "Struct_140e087c0_1 layout");
static_assert(offsetof(Struct_140e087c0_1, unk30) == 0x30, "Struct_140e087c0_1 layout");
static_assert(offsetof(Struct_140e087c0_1, unk38) == 0x38, "Struct_140e087c0_1 layout");
static_assert(offsetof(Struct_140e087c0_1, unk40) == 0x40, "Struct_140e087c0_1 layout");
static_assert(offsetof(Struct_140e087c0_1, unk48) == 0x48, "Struct_140e087c0_1 layout");
static_assert(offsetof(Struct_140e087c0_1, unk50) == 0x50, "Struct_140e087c0_1 layout");
static_assert(offsetof(Struct_140e087c0_1, unk58) == 0x58, "Struct_140e087c0_1 layout");
static_assert(offsetof(Struct_140e087c0_1, unk60) == 0x60, "Struct_140e087c0_1 layout");
static_assert(offsetof(Struct_140e087c0_1, unk64) == 0x64, "Struct_140e087c0_1 layout");
static_assert(offsetof(Struct_140e087c0_1, unk68) == 0x68, "Struct_140e087c0_1 layout");
static_assert(offsetof(Struct_140e087c0_1, unk70) == 0x70, "Struct_140e087c0_1 layout");
static_assert(offsetof(Struct_140e087c0_1, unk78) == 0x78, "Struct_140e087c0_1 layout");
static_assert(offsetof(Struct_140e087c0_1, unk80) == 0x80, "Struct_140e087c0_1 layout");
static_assert(offsetof(Struct_140e087c0_1, unk88) == 0x88, "Struct_140e087c0_1 layout");
static_assert(offsetof(Struct_140e087c0_1, unk90) == 0x90, "Struct_140e087c0_1 layout");
