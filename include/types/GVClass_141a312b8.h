// GVClass_141a312b8 -- Scaleform class: a Scaleform class without RTTI, found by its use: the objects vtable 141a312b8 is stored in;
// fields as its 21-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix. Placeholder name: the vtable address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GVClass_141a312b8;

struct GVClass_141a312b8_vtbl {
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
static_assert(sizeof(GVClass_141a312b8_vtbl) == 0xA8, "GVClass_141a312b8 vtable");

struct GVClass_141a312b8 {
    union {
    void* __vftable;                          // 00
    const GVClass_141a312b8_vtbl* vtbl;
    };
    unsigned char _pad_8[0x40];
    float unk48;                              // 48
    float unk4C;                              // 4C
    float unk50;                              // 50
    float unk54;                              // 54
    float unk58;                              // 58
    float unk5C;                              // 5C
    float unk60;                              // 60
    float unk64;                              // 64
};

static_assert(sizeof(GVClass_141a312b8) == 0x68, "GVClass_141a312b8 layout");
static_assert(offsetof(GVClass_141a312b8, __vftable) == 0x00, "GVClass_141a312b8 layout");
static_assert(offsetof(GVClass_141a312b8, unk48) == 0x48, "GVClass_141a312b8 layout");
static_assert(offsetof(GVClass_141a312b8, unk4C) == 0x4C, "GVClass_141a312b8 layout");
static_assert(offsetof(GVClass_141a312b8, unk50) == 0x50, "GVClass_141a312b8 layout");
static_assert(offsetof(GVClass_141a312b8, unk54) == 0x54, "GVClass_141a312b8 layout");
static_assert(offsetof(GVClass_141a312b8, unk58) == 0x58, "GVClass_141a312b8 layout");
static_assert(offsetof(GVClass_141a312b8, unk5C) == 0x5C, "GVClass_141a312b8 layout");
static_assert(offsetof(GVClass_141a312b8, unk60) == 0x60, "GVClass_141a312b8 layout");
static_assert(offsetof(GVClass_141a312b8, unk64) == 0x64, "GVClass_141a312b8 layout");
