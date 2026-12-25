// GVClass_141a300e0 -- Scaleform class: a Scaleform class without RTTI, found by its use: the objects vtable 141a300e0 is stored in;
// fields as its 21-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix. Placeholder name: the vtable address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GVClass_141a300e0;

struct GVClass_141a300e0_vtbl {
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
    /* 011 */ void* vf11;
    /* 012 */ void* vf12;
    /* 013 */ void* vf13;
    /* 014 */ void* vf14;
};
static_assert(sizeof(GVClass_141a300e0_vtbl) == 0xA8, "GVClass_141a300e0 vtable");

struct GVClass_141a300e0 {
    union {
    void* __vftable;                          // 00
    const GVClass_141a300e0_vtbl* vtbl;
    };
    unsigned char _pad_8[0x8];
    void* unk10;                              // 10
    unsigned char _pad_18[0x38];
    int32_t unk50;                            // 50
    unsigned char _pad_54[0x24];
    void* unk78;                              // 78
    void* unk80;                              // 80
    unsigned char _pad_88[0xC];
    uint32_t unk94;                           // 94
    uint32_t unk98;                           // 98
    unsigned char _pad_9C[0x4];
    void* unkA0;                              // A0
    unsigned char _pad_A8[0x20];
    uint8_t unkC8;                            // C8
    uint8_t unkC9;                            // C9
    unsigned char _pad_CA[0x6];
    uint64_t unkD0;                           // D0
    void* unkD8;                              // D8
    unsigned char _pad_E0[0x20];
    void* unk100;                             // 100
    unsigned char _pad_108[0x8];
    void* unk110;                             // 110
};

static_assert(sizeof(GVClass_141a300e0) == 0x118, "GVClass_141a300e0 layout");
static_assert(offsetof(GVClass_141a300e0, __vftable) == 0x00, "GVClass_141a300e0 layout");
static_assert(offsetof(GVClass_141a300e0, unk10) == 0x10, "GVClass_141a300e0 layout");
static_assert(offsetof(GVClass_141a300e0, unk50) == 0x50, "GVClass_141a300e0 layout");
static_assert(offsetof(GVClass_141a300e0, unk78) == 0x78, "GVClass_141a300e0 layout");
static_assert(offsetof(GVClass_141a300e0, unk80) == 0x80, "GVClass_141a300e0 layout");
static_assert(offsetof(GVClass_141a300e0, unk94) == 0x94, "GVClass_141a300e0 layout");
static_assert(offsetof(GVClass_141a300e0, unk98) == 0x98, "GVClass_141a300e0 layout");
static_assert(offsetof(GVClass_141a300e0, unkA0) == 0xA0, "GVClass_141a300e0 layout");
static_assert(offsetof(GVClass_141a300e0, unkC8) == 0xC8, "GVClass_141a300e0 layout");
static_assert(offsetof(GVClass_141a300e0, unkC9) == 0xC9, "GVClass_141a300e0 layout");
static_assert(offsetof(GVClass_141a300e0, unkD0) == 0xD0, "GVClass_141a300e0 layout");
static_assert(offsetof(GVClass_141a300e0, unkD8) == 0xD8, "GVClass_141a300e0 layout");
static_assert(offsetof(GVClass_141a300e0, unk100) == 0x100, "GVClass_141a300e0 layout");
static_assert(offsetof(GVClass_141a300e0, unk110) == 0x110, "GVClass_141a300e0 layout");
