// Struct_140194c20 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 22 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 22 functions, 28 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140194c20 {
    unsigned char _pad_0[0x8];
    void* unk08;                              // 08
    unsigned char _pad_10[0x4];
    uint32_t unk14;                           // 14  std::uint32_t
    uint32_t unk18;                           // 18  std::uint32_t
    unsigned char _pad_1C[0xC];
    void* unk28;                              // 28
    void* unk30;                              // 30
    void* unk38;                              // 38
    unsigned char _pad_40[0x28];
    void* unk68;                              // 68
    unsigned char _pad_70[0x10];
    void* unk80;                              // 80
    unsigned char _pad_88[0xA0];
    void* unk128;                             // 128
    unsigned char _pad_130[0x8];
    void* unk138;                             // 138
    void* unk140;                             // 140
    void* unk148;                             // 148
    unsigned char _pad_150[0x10];
    void* unk160;                             // 160
    unsigned char _pad_168[0x30];
    void* unk198;                             // 198
    void* unk1A0;                             // 1A0
    void* unk1A8;                             // 1A8
    void* unk1B0;                             // 1B0
    void* unk1B8;                             // 1B8
    void* unk1C0;                             // 1C0
    unsigned char _pad_1C8[0x8];
    void* unk1D0;                             // 1D0
    void* unk1D8;                             // 1D8
};

static_assert(sizeof(Struct_140194c20) == 0x1E0, "Struct_140194c20 layout");
static_assert(offsetof(Struct_140194c20, unk08) == 0x08, "Struct_140194c20 layout");
static_assert(offsetof(Struct_140194c20, unk14) == 0x14, "Struct_140194c20 layout");
static_assert(offsetof(Struct_140194c20, unk18) == 0x18, "Struct_140194c20 layout");
static_assert(offsetof(Struct_140194c20, unk28) == 0x28, "Struct_140194c20 layout");
static_assert(offsetof(Struct_140194c20, unk30) == 0x30, "Struct_140194c20 layout");
static_assert(offsetof(Struct_140194c20, unk38) == 0x38, "Struct_140194c20 layout");
static_assert(offsetof(Struct_140194c20, unk68) == 0x68, "Struct_140194c20 layout");
static_assert(offsetof(Struct_140194c20, unk80) == 0x80, "Struct_140194c20 layout");
static_assert(offsetof(Struct_140194c20, unk128) == 0x128, "Struct_140194c20 layout");
static_assert(offsetof(Struct_140194c20, unk138) == 0x138, "Struct_140194c20 layout");
static_assert(offsetof(Struct_140194c20, unk140) == 0x140, "Struct_140194c20 layout");
static_assert(offsetof(Struct_140194c20, unk148) == 0x148, "Struct_140194c20 layout");
static_assert(offsetof(Struct_140194c20, unk160) == 0x160, "Struct_140194c20 layout");
static_assert(offsetof(Struct_140194c20, unk198) == 0x198, "Struct_140194c20 layout");
static_assert(offsetof(Struct_140194c20, unk1A0) == 0x1A0, "Struct_140194c20 layout");
static_assert(offsetof(Struct_140194c20, unk1A8) == 0x1A8, "Struct_140194c20 layout");
static_assert(offsetof(Struct_140194c20, unk1B0) == 0x1B0, "Struct_140194c20 layout");
static_assert(offsetof(Struct_140194c20, unk1B8) == 0x1B8, "Struct_140194c20 layout");
static_assert(offsetof(Struct_140194c20, unk1C0) == 0x1C0, "Struct_140194c20 layout");
static_assert(offsetof(Struct_140194c20, unk1D0) == 0x1D0, "Struct_140194c20 layout");
static_assert(offsetof(Struct_140194c20, unk1D8) == 0x1D8, "Struct_140194c20 layout");
