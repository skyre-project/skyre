// GVClass_141a3ebc8 -- Scaleform class: a Scaleform class without RTTI, found by its use: the objects vtable 141a3ebc8 is stored in;
// fields as its 1-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix. Placeholder name: the vtable address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GVClass_141a3ebc8;

struct GVClass_141a3ebc8_vtbl {
    /* 000 */ void* vf0;
};
static_assert(sizeof(GVClass_141a3ebc8_vtbl) == 0x8, "GVClass_141a3ebc8 vtable");

struct GVClass_141a3ebc8 {
    union {
    void* __vftable;                          // 00
    const GVClass_141a3ebc8_vtbl* vtbl;
    };
    uint32_t unk08;                           // 08
    unsigned char _pad_C[0x4];
    void* unk10;                              // 10
    uint32_t unk18;                           // 18
    uint32_t unk1C;                           // 1C
    uint32_t unk20;                           // 20
    uint32_t unk24;                           // 24
    void* unk28;                              // 28
    void* unk30;                              // 30
    void* unk38;                              // 38
    void* unk40;                              // 40
    void* unk48;                              // 48
    uint32_t rectPacker;                      // 50  // src: GUESS (confidence: medium) (embedded rectangle packer, constructed and destroyed at this address)
    uint32_t unk54;                           // 54
    unsigned char _pad_58[0xB0];
    void* unk108;                             // 108
    unsigned char _pad_110[0x98];
    uint32_t unk1A8;                          // 1A8
    uint32_t unk1AC;                          // 1AC
    uint64_t unk1B0;                          // 1B0
    uint64_t unk1B8;                          // 1B8
    uint64_t unk1C0;                          // 1C0
    uint64_t unk1C8;                          // 1C8
    uint64_t unk1D0;                          // 1D0
    uint64_t unk1D8;                          // 1D8
    uint64_t unk1E0;                          // 1E0
    uint64_t unk1E8;                          // 1E8
    uint64_t unk1F0;                          // 1F0
    uint32_t unk1F8;                          // 1F8
    uint32_t unk1FC;                          // 1FC
    uint32_t unk200;                          // 200
    uint32_t unk204;                          // 204
    unsigned char _pad_208[0x4];
    uint32_t unk20C;                          // 20C
    uint8_t unk210;                           // 210
    unsigned char _pad_211[0x7];
    void* unk218;                             // 218
    uint8_t unk220;                           // 220
    unsigned char _pad_221[0x7];
};

static_assert(sizeof(GVClass_141a3ebc8) == 0x228, "GVClass_141a3ebc8 layout");
static_assert(offsetof(GVClass_141a3ebc8, __vftable) == 0x00, "GVClass_141a3ebc8 layout");
static_assert(offsetof(GVClass_141a3ebc8, unk08) == 0x08, "GVClass_141a3ebc8 layout");
static_assert(offsetof(GVClass_141a3ebc8, unk10) == 0x10, "GVClass_141a3ebc8 layout");
static_assert(offsetof(GVClass_141a3ebc8, unk18) == 0x18, "GVClass_141a3ebc8 layout");
static_assert(offsetof(GVClass_141a3ebc8, unk1C) == 0x1C, "GVClass_141a3ebc8 layout");
static_assert(offsetof(GVClass_141a3ebc8, unk20) == 0x20, "GVClass_141a3ebc8 layout");
static_assert(offsetof(GVClass_141a3ebc8, unk24) == 0x24, "GVClass_141a3ebc8 layout");
static_assert(offsetof(GVClass_141a3ebc8, unk28) == 0x28, "GVClass_141a3ebc8 layout");
static_assert(offsetof(GVClass_141a3ebc8, unk30) == 0x30, "GVClass_141a3ebc8 layout");
static_assert(offsetof(GVClass_141a3ebc8, unk38) == 0x38, "GVClass_141a3ebc8 layout");
static_assert(offsetof(GVClass_141a3ebc8, unk40) == 0x40, "GVClass_141a3ebc8 layout");
static_assert(offsetof(GVClass_141a3ebc8, unk48) == 0x48, "GVClass_141a3ebc8 layout");
static_assert(offsetof(GVClass_141a3ebc8, rectPacker) == 0x50, "GVClass_141a3ebc8 layout");
static_assert(offsetof(GVClass_141a3ebc8, unk54) == 0x54, "GVClass_141a3ebc8 layout");
static_assert(offsetof(GVClass_141a3ebc8, unk108) == 0x108, "GVClass_141a3ebc8 layout");
static_assert(offsetof(GVClass_141a3ebc8, unk1A8) == 0x1A8, "GVClass_141a3ebc8 layout");
static_assert(offsetof(GVClass_141a3ebc8, unk1AC) == 0x1AC, "GVClass_141a3ebc8 layout");
static_assert(offsetof(GVClass_141a3ebc8, unk1B0) == 0x1B0, "GVClass_141a3ebc8 layout");
static_assert(offsetof(GVClass_141a3ebc8, unk1B8) == 0x1B8, "GVClass_141a3ebc8 layout");
static_assert(offsetof(GVClass_141a3ebc8, unk1C0) == 0x1C0, "GVClass_141a3ebc8 layout");
static_assert(offsetof(GVClass_141a3ebc8, unk1C8) == 0x1C8, "GVClass_141a3ebc8 layout");
static_assert(offsetof(GVClass_141a3ebc8, unk1D0) == 0x1D0, "GVClass_141a3ebc8 layout");
static_assert(offsetof(GVClass_141a3ebc8, unk1D8) == 0x1D8, "GVClass_141a3ebc8 layout");
static_assert(offsetof(GVClass_141a3ebc8, unk1E0) == 0x1E0, "GVClass_141a3ebc8 layout");
static_assert(offsetof(GVClass_141a3ebc8, unk1E8) == 0x1E8, "GVClass_141a3ebc8 layout");
static_assert(offsetof(GVClass_141a3ebc8, unk1F0) == 0x1F0, "GVClass_141a3ebc8 layout");
static_assert(offsetof(GVClass_141a3ebc8, unk1F8) == 0x1F8, "GVClass_141a3ebc8 layout");
static_assert(offsetof(GVClass_141a3ebc8, unk1FC) == 0x1FC, "GVClass_141a3ebc8 layout");
static_assert(offsetof(GVClass_141a3ebc8, unk200) == 0x200, "GVClass_141a3ebc8 layout");
static_assert(offsetof(GVClass_141a3ebc8, unk204) == 0x204, "GVClass_141a3ebc8 layout");
static_assert(offsetof(GVClass_141a3ebc8, unk20C) == 0x20C, "GVClass_141a3ebc8 layout");
static_assert(offsetof(GVClass_141a3ebc8, unk210) == 0x210, "GVClass_141a3ebc8 layout");
static_assert(offsetof(GVClass_141a3ebc8, unk218) == 0x218, "GVClass_141a3ebc8 layout");
static_assert(offsetof(GVClass_141a3ebc8, unk220) == 0x220, "GVClass_141a3ebc8 layout");
