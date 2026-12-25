// GVClass_141a358b0 -- Scaleform class: a Scaleform class without RTTI, found by its use: the objects vtable 141a358b0 is stored in;
// fields as its 17-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix. Placeholder name: the vtable address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GFxMovieRoot;
struct GVClass_141a358b0;

struct GVClass_141a358b0_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* vf1;
    /* 002 */ void* vf2;
    /* 003 */ void* vf3;
    /* 004 */ void* vf4;
    /* 005 */ void* vf5;
    /* 006 */ void* vf6;
    /* 007 */ void* vf7;
    /* 008 */ void* vf8;
    /* 009 */ void* vf9;
    /* 00A */ void* vfA;
    /* 00B */ void* vfB;
    /* 00C */ void* vfC;
    /* 00D */ void* vfD;
    /* 00E */ void* vfE;
    /* 00F */ void* vfF;
    /* 010 */ void* vf10;
};
static_assert(sizeof(GVClass_141a358b0_vtbl) == 0x88, "GVClass_141a358b0 vtable");

struct GVClass_141a358b0 {
    union {
    void* __vftable;                          // 00
    const GVClass_141a358b0_vtbl* vtbl;
    };
    unsigned char _pad_8[0x18];
    void* unk20;                              // 20
    unsigned char _pad_28[0x48];
    void* unk70;                              // 70
    int32_t unk78;                            // 78
    uint8_t unk7C;                            // 7C
    unsigned char _pad_7D[0x3];
    uint64_t unk80;                           // 80
    uint8_t unk88;                            // 88
    unsigned char _pad_89[0xB];
    uint8_t unk94;                            // 94
    unsigned char _pad_95[0x3];
    uint64_t unk98;                           // 98
    uint8_t unkA0;                            // A0
    unsigned char _pad_A1[0xB];
    uint8_t unkAC;                            // AC
    unsigned char _pad_AD[0x3];
    uint64_t unkB0;                           // B0
    uint8_t unkB8;                            // B8
    unsigned char _pad_B9[0xB];
    uint8_t unkC4;                            // C4
    unsigned char _pad_C5[0x3];
    uint64_t unkC8;                           // C8
    uint8_t unkD0;                            // D0
    unsigned char _pad_D1[0xB];
    uint8_t unkDC;                            // DC
    unsigned char _pad_DD[0x3];
    uint64_t unkE0;                           // E0
    uint8_t unkE8;                            // E8
    unsigned char _pad_E9[0xB];
    uint8_t unkF4;                            // F4
    unsigned char _pad_F5[0x3];
    uint64_t unkF8;                           // F8
    uint8_t unk100;                           // 100
    unsigned char _pad_101[0xB];
    uint8_t unk10C;                           // 10C
    unsigned char _pad_10D[0x3];
    uint64_t unk110;                          // 110
    uint8_t unk118;                           // 118
    unsigned char _pad_119[0x3];
    uint32_t unk11C;                          // 11C
    unsigned char _pad_120[0x4];
    uint8_t unk124;                           // 124
    unsigned char _pad_125[0x3];
    uint64_t unk128;                          // 128
    uint8_t unk130;                           // 130
    unsigned char _pad_131[0x3];
    int32_t unk134;                           // 134
    GFxMovieRoot* unk138;                     // 138
};

static_assert(sizeof(GVClass_141a358b0) == 0x140, "GVClass_141a358b0 layout");
static_assert(offsetof(GVClass_141a358b0, __vftable) == 0x00, "GVClass_141a358b0 layout");
static_assert(offsetof(GVClass_141a358b0, unk20) == 0x20, "GVClass_141a358b0 layout");
static_assert(offsetof(GVClass_141a358b0, unk70) == 0x70, "GVClass_141a358b0 layout");
static_assert(offsetof(GVClass_141a358b0, unk78) == 0x78, "GVClass_141a358b0 layout");
static_assert(offsetof(GVClass_141a358b0, unk7C) == 0x7C, "GVClass_141a358b0 layout");
static_assert(offsetof(GVClass_141a358b0, unk80) == 0x80, "GVClass_141a358b0 layout");
static_assert(offsetof(GVClass_141a358b0, unk88) == 0x88, "GVClass_141a358b0 layout");
static_assert(offsetof(GVClass_141a358b0, unk94) == 0x94, "GVClass_141a358b0 layout");
static_assert(offsetof(GVClass_141a358b0, unk98) == 0x98, "GVClass_141a358b0 layout");
static_assert(offsetof(GVClass_141a358b0, unkA0) == 0xA0, "GVClass_141a358b0 layout");
static_assert(offsetof(GVClass_141a358b0, unkAC) == 0xAC, "GVClass_141a358b0 layout");
static_assert(offsetof(GVClass_141a358b0, unkB0) == 0xB0, "GVClass_141a358b0 layout");
static_assert(offsetof(GVClass_141a358b0, unkB8) == 0xB8, "GVClass_141a358b0 layout");
static_assert(offsetof(GVClass_141a358b0, unkC4) == 0xC4, "GVClass_141a358b0 layout");
static_assert(offsetof(GVClass_141a358b0, unkC8) == 0xC8, "GVClass_141a358b0 layout");
static_assert(offsetof(GVClass_141a358b0, unkD0) == 0xD0, "GVClass_141a358b0 layout");
static_assert(offsetof(GVClass_141a358b0, unkDC) == 0xDC, "GVClass_141a358b0 layout");
static_assert(offsetof(GVClass_141a358b0, unkE0) == 0xE0, "GVClass_141a358b0 layout");
static_assert(offsetof(GVClass_141a358b0, unkE8) == 0xE8, "GVClass_141a358b0 layout");
static_assert(offsetof(GVClass_141a358b0, unkF4) == 0xF4, "GVClass_141a358b0 layout");
static_assert(offsetof(GVClass_141a358b0, unkF8) == 0xF8, "GVClass_141a358b0 layout");
static_assert(offsetof(GVClass_141a358b0, unk100) == 0x100, "GVClass_141a358b0 layout");
static_assert(offsetof(GVClass_141a358b0, unk10C) == 0x10C, "GVClass_141a358b0 layout");
static_assert(offsetof(GVClass_141a358b0, unk110) == 0x110, "GVClass_141a358b0 layout");
static_assert(offsetof(GVClass_141a358b0, unk118) == 0x118, "GVClass_141a358b0 layout");
static_assert(offsetof(GVClass_141a358b0, unk11C) == 0x11C, "GVClass_141a358b0 layout");
static_assert(offsetof(GVClass_141a358b0, unk124) == 0x124, "GVClass_141a358b0 layout");
static_assert(offsetof(GVClass_141a358b0, unk128) == 0x128, "GVClass_141a358b0 layout");
static_assert(offsetof(GVClass_141a358b0, unk130) == 0x130, "GVClass_141a358b0 layout");
static_assert(offsetof(GVClass_141a358b0, unk134) == 0x134, "GVClass_141a358b0 layout");
static_assert(offsetof(GVClass_141a358b0, unk138) == 0x138, "GVClass_141a358b0 layout");
