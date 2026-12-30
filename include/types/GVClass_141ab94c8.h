// GVClass_141ab94c8 -- Scaleform class: a Scaleform class without RTTI, found by its use: the objects vtable 141ab94c8 is stored in;
// fields as its 12-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix. Placeholder name: the vtable address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GVClass_141ab94c8;

struct GVClass_141ab94c8_vtbl {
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
};
static_assert(sizeof(GVClass_141ab94c8_vtbl) == 0x60, "GVClass_141ab94c8 vtable");

struct GVClass_141ab94c8 {
    union {
    void* __vftable;                          // 00
    const GVClass_141ab94c8_vtbl* vtbl;
    };
    unsigned char _pad_8[0x8];
    void* unk10;                              // 10
    void* prev;                               // 18  // src: GUESS (confidence: medium) (previous list node, linked to the next one on removal)
    unsigned char _pad_20[0x8];
    char unk28;                               // 28
    unsigned char _pad_29[0x7];
    void* unk30;                              // 30
};

static_assert(sizeof(GVClass_141ab94c8) == 0x38, "GVClass_141ab94c8 layout");
static_assert(offsetof(GVClass_141ab94c8, __vftable) == 0x00, "GVClass_141ab94c8 layout");
static_assert(offsetof(GVClass_141ab94c8, unk10) == 0x10, "GVClass_141ab94c8 layout");
static_assert(offsetof(GVClass_141ab94c8, prev) == 0x18, "GVClass_141ab94c8 layout");
static_assert(offsetof(GVClass_141ab94c8, unk28) == 0x28, "GVClass_141ab94c8 layout");
static_assert(offsetof(GVClass_141ab94c8, unk30) == 0x30, "GVClass_141ab94c8 layout");
