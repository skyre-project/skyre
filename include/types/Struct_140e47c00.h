// Struct_140e47c00 -- a plain struct without RTTI, found by its use: 4 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 4 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct Struct_140e48020;

struct Struct_140e47c00 {
    uint64_t unk00;                           // 00  std::uint64_t
    void* unk08;                              // 08
    uint32_t unk10;                           // 10  std::uint32_t
    uint32_t unk14;                           // 14  std::uint32_t
    uint32_t unk18;                           // 18  std::uint32_t
    uint32_t unk1C;                           // 1C  std::uint32_t
    uint32_t unk20;                           // 20  std::uint32_t
    unsigned char _pad_24[0x4];
    Struct_140e48020* unk28;                  // 28  (retail code: Struct_140e48020)
    uint64_t unk30;                           // 30  std::uint64_t
    uint64_t unk38;                           // 38  std::uint64_t
    uint64_t unk40;                           // 40  std::uint64_t
    void* unk48;                              // 48
    void* unk50;                              // 50
    uint32_t unk58;                           // 58  std::uint32_t
    uint32_t unk5C;                           // 5C  std::uint32_t
    uint32_t unk60;                           // 60  std::uint32_t
    uint32_t unk64;                           // 64  std::uint32_t
    uint32_t unk68;                           // 68  std::uint32_t
    uint32_t unk6C;                           // 6C  std::uint32_t
    uint8_t unk70[24];                        // 70  std::uint8_t [0x18]
    uint64_t unk88;                           // 88  std::uint64_t
    unsigned char _pad_90[0x10];
    uint64_t unkA0;                           // A0  std::uint64_t
    uint64_t unkA8;                           // A8  std::uint64_t
    void* unkB0;                              // B0
    uint64_t unkB8;                           // B8  std::uint64_t
    uint16_t unkC0;                           // C0  std::uint16_t
    unsigned char _pad_C2[0x6];
    uint32_t unkC8;                           // C8  std::uint32_t
    uint32_t unkCC;                           // CC  std::uint32_t
    uint32_t unkD0;                           // D0  std::uint32_t
    unsigned char _pad_D4[0x4];
    uint64_t unkD8;                           // D8  std::uint64_t
    uint64_t unkE0;                           // E0  std::uint64_t
    uint32_t unkE8;                           // E8  std::uint32_t
    uint32_t unkEC;                           // EC  std::uint32_t
    uint32_t unkF0;                           // F0  std::uint32_t
    unsigned char _pad_F4[0x4];
    uint32_t unkF8;                           // F8  std::uint32_t
    uint32_t unkFC;                           // FC  std::uint32_t
    uint32_t unk100;                          // 100  std::uint32_t
    uint8_t unk104;                           // 104  std::uint8_t
    uint8_t unk105;                           // 105  std::uint8_t
    unsigned char _pad_106[0x2];
    uint64_t unk108;                          // 108  std::uint64_t
};

static_assert(sizeof(Struct_140e47c00) == 0x110, "Struct_140e47c00 layout");
static_assert(offsetof(Struct_140e47c00, unk00) == 0x00, "Struct_140e47c00 layout");
static_assert(offsetof(Struct_140e47c00, unk08) == 0x08, "Struct_140e47c00 layout");
static_assert(offsetof(Struct_140e47c00, unk10) == 0x10, "Struct_140e47c00 layout");
static_assert(offsetof(Struct_140e47c00, unk14) == 0x14, "Struct_140e47c00 layout");
static_assert(offsetof(Struct_140e47c00, unk18) == 0x18, "Struct_140e47c00 layout");
static_assert(offsetof(Struct_140e47c00, unk1C) == 0x1C, "Struct_140e47c00 layout");
static_assert(offsetof(Struct_140e47c00, unk20) == 0x20, "Struct_140e47c00 layout");
static_assert(offsetof(Struct_140e47c00, unk28) == 0x28, "Struct_140e47c00 layout");
static_assert(offsetof(Struct_140e47c00, unk30) == 0x30, "Struct_140e47c00 layout");
static_assert(offsetof(Struct_140e47c00, unk38) == 0x38, "Struct_140e47c00 layout");
static_assert(offsetof(Struct_140e47c00, unk40) == 0x40, "Struct_140e47c00 layout");
static_assert(offsetof(Struct_140e47c00, unk48) == 0x48, "Struct_140e47c00 layout");
static_assert(offsetof(Struct_140e47c00, unk50) == 0x50, "Struct_140e47c00 layout");
static_assert(offsetof(Struct_140e47c00, unk58) == 0x58, "Struct_140e47c00 layout");
static_assert(offsetof(Struct_140e47c00, unk5C) == 0x5C, "Struct_140e47c00 layout");
static_assert(offsetof(Struct_140e47c00, unk60) == 0x60, "Struct_140e47c00 layout");
static_assert(offsetof(Struct_140e47c00, unk64) == 0x64, "Struct_140e47c00 layout");
static_assert(offsetof(Struct_140e47c00, unk68) == 0x68, "Struct_140e47c00 layout");
static_assert(offsetof(Struct_140e47c00, unk6C) == 0x6C, "Struct_140e47c00 layout");
static_assert(offsetof(Struct_140e47c00, unk70) == 0x70, "Struct_140e47c00 layout");
static_assert(offsetof(Struct_140e47c00, unk88) == 0x88, "Struct_140e47c00 layout");
static_assert(offsetof(Struct_140e47c00, unkA0) == 0xA0, "Struct_140e47c00 layout");
static_assert(offsetof(Struct_140e47c00, unkA8) == 0xA8, "Struct_140e47c00 layout");
static_assert(offsetof(Struct_140e47c00, unkB0) == 0xB0, "Struct_140e47c00 layout");
static_assert(offsetof(Struct_140e47c00, unkB8) == 0xB8, "Struct_140e47c00 layout");
static_assert(offsetof(Struct_140e47c00, unkC0) == 0xC0, "Struct_140e47c00 layout");
static_assert(offsetof(Struct_140e47c00, unkC8) == 0xC8, "Struct_140e47c00 layout");
static_assert(offsetof(Struct_140e47c00, unkCC) == 0xCC, "Struct_140e47c00 layout");
static_assert(offsetof(Struct_140e47c00, unkD0) == 0xD0, "Struct_140e47c00 layout");
static_assert(offsetof(Struct_140e47c00, unkD8) == 0xD8, "Struct_140e47c00 layout");
static_assert(offsetof(Struct_140e47c00, unkE0) == 0xE0, "Struct_140e47c00 layout");
static_assert(offsetof(Struct_140e47c00, unkE8) == 0xE8, "Struct_140e47c00 layout");
static_assert(offsetof(Struct_140e47c00, unkEC) == 0xEC, "Struct_140e47c00 layout");
static_assert(offsetof(Struct_140e47c00, unkF0) == 0xF0, "Struct_140e47c00 layout");
static_assert(offsetof(Struct_140e47c00, unkF8) == 0xF8, "Struct_140e47c00 layout");
static_assert(offsetof(Struct_140e47c00, unkFC) == 0xFC, "Struct_140e47c00 layout");
static_assert(offsetof(Struct_140e47c00, unk100) == 0x100, "Struct_140e47c00 layout");
static_assert(offsetof(Struct_140e47c00, unk104) == 0x104, "Struct_140e47c00 layout");
static_assert(offsetof(Struct_140e47c00, unk105) == 0x105, "Struct_140e47c00 layout");
static_assert(offsetof(Struct_140e47c00, unk108) == 0x108, "Struct_140e47c00 layout");
