// GVClass_141a3ce18 -- Scaleform class: a Scaleform class without RTTI, found by its use: the objects vtable 141a3ce18 is stored in;
// fields as its 22-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix. Placeholder name: the vtable address.
// First generated from CommonLib-based layout data; hand-maintained since
// inherit.py: bases at GVClass_141a2b938=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"
#include "types/GVClass_141a2b938.h"

struct GVClass_141a3ce18;

struct GVClass_141a3ce18_vtbl {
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
    /* 015 */ void* vf15;
};
static_assert(sizeof(GVClass_141a3ce18_vtbl) == 0xB0, "GVClass_141a3ce18 vtable");

struct GVClass_141a3ce18 : public GVClass_141a2b938 {
    unsigned char _pad_8[0x20];
    uint32_t unk28;                           // 28
    uint32_t unk2C;                           // 2C
    uint32_t unk30;                           // 30
    uint32_t unk34;                           // 34
};

static_assert(sizeof(GVClass_141a3ce18) == 0x38, "GVClass_141a3ce18 layout");
static_assert(offsetof(GVClass_141a3ce18, unk28) == 0x28, "GVClass_141a3ce18 layout");
static_assert(offsetof(GVClass_141a3ce18, unk2C) == 0x2C, "GVClass_141a3ce18 layout");
static_assert(offsetof(GVClass_141a3ce18, unk30) == 0x30, "GVClass_141a3ce18 layout");
static_assert(offsetof(GVClass_141a3ce18, unk34) == 0x34, "GVClass_141a3ce18 layout");
