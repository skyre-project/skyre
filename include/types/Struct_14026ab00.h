// Struct_14026ab00 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14026ab00 {
    uint8_t unk00;                            // 00  std::uint8_t
    unsigned char _pad_1[0x3];
    uint32_t unk04;                           // 04  std::uint32_t
    uint32_t unk08;                           // 08  std::uint32_t
    unsigned char _pad_C[0x18];
    uint32_t unk24;                           // 24  std::uint32_t
    uint64_t unk28;                           // 28  std::uint64_t
    uint32_t unk30;                           // 30  std::uint32_t
    unsigned char _pad_34[0x18];
    uint32_t unk4C;                           // 4C  std::uint32_t
    uint32_t unk50;                           // 50  std::uint32_t
    uint32_t unk54;                           // 54  std::uint32_t
    uint32_t unk58;                           // 58  std::uint32_t
    uint32_t unk5C;                           // 5C  std::uint32_t
    uint32_t unk60;                           // 60  std::uint32_t
    uint32_t unk64;                           // 64  std::uint32_t
    uint32_t unk68;                           // 68  std::uint32_t
    uint32_t unk6C;                           // 6C  std::uint32_t
    uint64_t unk70;                           // 70  std::uint64_t
    uint32_t unk78;                           // 78  std::uint32_t
    uint32_t unk7C;                           // 7C  std::uint32_t
    uint32_t unk80;                           // 80  std::uint32_t
    unsigned char _pad_84[0x10];
    uint32_t unk94;                           // 94  std::uint32_t
    unsigned char _pad_98[0x4];
    uint32_t unk9C;                           // 9C  std::uint32_t
    unsigned char _pad_A0[0x4];
    uint32_t unkA4;                           // A4  std::uint32_t
    unsigned char _pad_A8[0x4];
    uint32_t unkAC;                           // AC  std::uint32_t
    uint64_t unkB0;                           // B0  std::uint64_t
    uint32_t unkB8;                           // B8  std::uint32_t
    uint32_t unkBC;                           // BC  std::uint32_t
    uint32_t unkC0;                           // C0  std::uint32_t
    uint32_t unkC4;                           // C4  std::uint32_t
    uint32_t unkC8;                           // C8  std::uint32_t
    uint32_t unkCC;                           // CC  std::uint32_t
    uint64_t unkD0;                           // D0  std::uint64_t
    uint32_t unkD8;                           // D8  std::uint32_t
    unsigned char _pad_DC[0x1C];
    uint64_t unkF8;                           // F8  std::uint64_t
    uint32_t unk100;                          // 100  std::uint32_t
    uint32_t unk104;                          // 104  std::uint32_t
    uint64_t unk108;                          // 108  std::uint64_t
    uint64_t unk110;                          // 110  std::uint64_t
    uint32_t unk118;                          // 118  std::uint32_t
    uint32_t unk11C;                          // 11C  std::uint32_t
    uint32_t unk120;                          // 120  std::uint32_t
    uint32_t unk124;                          // 124  std::uint32_t
    uint32_t unk128;                          // 128  std::uint32_t
    uint32_t unk12C;                          // 12C  std::uint32_t
    uint32_t unk130;                          // 130  std::uint32_t
    uint32_t unk134;                          // 134  std::uint32_t
    uint32_t unk138;                          // 138  std::uint32_t
    unsigned char _pad_13C[0x4];
    uint64_t unk140;                          // 140  std::uint64_t
    uint64_t unk148;                          // 148  std::uint64_t
    uint32_t unk150;                          // 150  std::uint32_t
    uint32_t unk154;                          // 154  std::uint32_t
    uint32_t unk158;                          // 158  std::uint32_t
    unsigned char _pad_15C[0x8];
    uint32_t unk164;                          // 164  std::uint32_t
    uint32_t unk168;                          // 168  std::uint32_t
    unsigned char _pad_16C[0x20];
    uint32_t unk18C;                          // 18C  std::uint32_t  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    unsigned char _pad_190[0x4];
    uint32_t unk194;                          // 194  std::uint32_t
    uint32_t unk198;                          // 198  std::uint32_t
    uint16_t unk19C;                          // 19C  std::uint16_t
    unsigned char _pad_19E[0x2];
};

static_assert(sizeof(Struct_14026ab00) == 0x1A0, "Struct_14026ab00 layout");
static_assert(offsetof(Struct_14026ab00, unk00) == 0x00, "Struct_14026ab00 layout");
static_assert(offsetof(Struct_14026ab00, unk04) == 0x04, "Struct_14026ab00 layout");
static_assert(offsetof(Struct_14026ab00, unk08) == 0x08, "Struct_14026ab00 layout");
static_assert(offsetof(Struct_14026ab00, unk24) == 0x24, "Struct_14026ab00 layout");
static_assert(offsetof(Struct_14026ab00, unk28) == 0x28, "Struct_14026ab00 layout");
static_assert(offsetof(Struct_14026ab00, unk30) == 0x30, "Struct_14026ab00 layout");
static_assert(offsetof(Struct_14026ab00, unk4C) == 0x4C, "Struct_14026ab00 layout");
static_assert(offsetof(Struct_14026ab00, unk50) == 0x50, "Struct_14026ab00 layout");
static_assert(offsetof(Struct_14026ab00, unk54) == 0x54, "Struct_14026ab00 layout");
static_assert(offsetof(Struct_14026ab00, unk58) == 0x58, "Struct_14026ab00 layout");
static_assert(offsetof(Struct_14026ab00, unk5C) == 0x5C, "Struct_14026ab00 layout");
static_assert(offsetof(Struct_14026ab00, unk60) == 0x60, "Struct_14026ab00 layout");
static_assert(offsetof(Struct_14026ab00, unk64) == 0x64, "Struct_14026ab00 layout");
static_assert(offsetof(Struct_14026ab00, unk68) == 0x68, "Struct_14026ab00 layout");
static_assert(offsetof(Struct_14026ab00, unk6C) == 0x6C, "Struct_14026ab00 layout");
static_assert(offsetof(Struct_14026ab00, unk70) == 0x70, "Struct_14026ab00 layout");
static_assert(offsetof(Struct_14026ab00, unk78) == 0x78, "Struct_14026ab00 layout");
static_assert(offsetof(Struct_14026ab00, unk7C) == 0x7C, "Struct_14026ab00 layout");
static_assert(offsetof(Struct_14026ab00, unk80) == 0x80, "Struct_14026ab00 layout");
static_assert(offsetof(Struct_14026ab00, unk94) == 0x94, "Struct_14026ab00 layout");
static_assert(offsetof(Struct_14026ab00, unk9C) == 0x9C, "Struct_14026ab00 layout");
static_assert(offsetof(Struct_14026ab00, unkA4) == 0xA4, "Struct_14026ab00 layout");
static_assert(offsetof(Struct_14026ab00, unkAC) == 0xAC, "Struct_14026ab00 layout");
static_assert(offsetof(Struct_14026ab00, unkB0) == 0xB0, "Struct_14026ab00 layout");
static_assert(offsetof(Struct_14026ab00, unkB8) == 0xB8, "Struct_14026ab00 layout");
static_assert(offsetof(Struct_14026ab00, unkBC) == 0xBC, "Struct_14026ab00 layout");
static_assert(offsetof(Struct_14026ab00, unkC0) == 0xC0, "Struct_14026ab00 layout");
static_assert(offsetof(Struct_14026ab00, unkC4) == 0xC4, "Struct_14026ab00 layout");
static_assert(offsetof(Struct_14026ab00, unkC8) == 0xC8, "Struct_14026ab00 layout");
static_assert(offsetof(Struct_14026ab00, unkCC) == 0xCC, "Struct_14026ab00 layout");
static_assert(offsetof(Struct_14026ab00, unkD0) == 0xD0, "Struct_14026ab00 layout");
static_assert(offsetof(Struct_14026ab00, unkD8) == 0xD8, "Struct_14026ab00 layout");
static_assert(offsetof(Struct_14026ab00, unkF8) == 0xF8, "Struct_14026ab00 layout");
static_assert(offsetof(Struct_14026ab00, unk100) == 0x100, "Struct_14026ab00 layout");
static_assert(offsetof(Struct_14026ab00, unk104) == 0x104, "Struct_14026ab00 layout");
static_assert(offsetof(Struct_14026ab00, unk108) == 0x108, "Struct_14026ab00 layout");
static_assert(offsetof(Struct_14026ab00, unk110) == 0x110, "Struct_14026ab00 layout");
static_assert(offsetof(Struct_14026ab00, unk118) == 0x118, "Struct_14026ab00 layout");
static_assert(offsetof(Struct_14026ab00, unk11C) == 0x11C, "Struct_14026ab00 layout");
static_assert(offsetof(Struct_14026ab00, unk120) == 0x120, "Struct_14026ab00 layout");
static_assert(offsetof(Struct_14026ab00, unk124) == 0x124, "Struct_14026ab00 layout");
static_assert(offsetof(Struct_14026ab00, unk128) == 0x128, "Struct_14026ab00 layout");
static_assert(offsetof(Struct_14026ab00, unk12C) == 0x12C, "Struct_14026ab00 layout");
static_assert(offsetof(Struct_14026ab00, unk130) == 0x130, "Struct_14026ab00 layout");
static_assert(offsetof(Struct_14026ab00, unk134) == 0x134, "Struct_14026ab00 layout");
static_assert(offsetof(Struct_14026ab00, unk138) == 0x138, "Struct_14026ab00 layout");
static_assert(offsetof(Struct_14026ab00, unk140) == 0x140, "Struct_14026ab00 layout");
static_assert(offsetof(Struct_14026ab00, unk148) == 0x148, "Struct_14026ab00 layout");
static_assert(offsetof(Struct_14026ab00, unk150) == 0x150, "Struct_14026ab00 layout");
static_assert(offsetof(Struct_14026ab00, unk154) == 0x154, "Struct_14026ab00 layout");
static_assert(offsetof(Struct_14026ab00, unk158) == 0x158, "Struct_14026ab00 layout");
static_assert(offsetof(Struct_14026ab00, unk164) == 0x164, "Struct_14026ab00 layout");
static_assert(offsetof(Struct_14026ab00, unk168) == 0x168, "Struct_14026ab00 layout");
static_assert(offsetof(Struct_14026ab00, unk18C) == 0x18C, "Struct_14026ab00 layout");
static_assert(offsetof(Struct_14026ab00, unk194) == 0x194, "Struct_14026ab00 layout");
static_assert(offsetof(Struct_14026ab00, unk198) == 0x198, "Struct_14026ab00 layout");
static_assert(offsetof(Struct_14026ab00, unk19C) == 0x19C, "Struct_14026ab00 layout");
