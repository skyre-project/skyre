// GVClass_141a2abc0 -- Scaleform class: a Scaleform class without RTTI, found by its use: the objects vtable 141a2abc0 is stored in;
// fields as its 12-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix. Placeholder name: the vtable address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GVClass_141a2abc0;

struct GVClass_141a2abc0_vtbl {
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
    /* 00A */ void* ReadU8;  // src: GUESS (confidence: medium) (fills one byte)
    /* 00B */ void* vfB;
};
static_assert(sizeof(GVClass_141a2abc0_vtbl) == 0x60, "GVClass_141a2abc0 vtable");

struct GVClass_141a2abc0 {
    union {
    void* __vftable;                          // 00
    const GVClass_141a2abc0_vtbl* vtbl;
    };
    char unk08;                               // 08
    unsigned char _pad_9[0x7];
};

static_assert(sizeof(GVClass_141a2abc0) == 0x10, "GVClass_141a2abc0 layout");
static_assert(offsetof(GVClass_141a2abc0, __vftable) == 0x00, "GVClass_141a2abc0 layout");
static_assert(offsetof(GVClass_141a2abc0, unk08) == 0x08, "GVClass_141a2abc0 layout");
