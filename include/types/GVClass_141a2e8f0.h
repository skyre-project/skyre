// GVClass_141a2e8f0 -- Scaleform class: a Scaleform class without RTTI, found by its use: the objects vtable 141a2e8f0 is stored in;
// fields as its 9-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix. Placeholder name: the vtable address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GVClass_141a2e8f0;

struct GVClass_141a2e8f0_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* vf1;
    /* 002 */ void* vf2;
    /* 003 */ void* vf3;
    /* 004 */ void* vf4;
    /* 005 */ void* vf5;
    /* 006 */ void* vf6;
    /* 007 */ void* vf7;
    /* 008 */ void* vf8;
};
static_assert(sizeof(GVClass_141a2e8f0_vtbl) == 0x48, "GVClass_141a2e8f0 vtable");

struct GVClass_141a2e8f0 {
    union {
    void* __vftable;                          // 00
    const GVClass_141a2e8f0_vtbl* vtbl;
    };
    unsigned char _pad_8[0x18];
    void* unk20;                              // 20
    unsigned char _pad_28[0x40];
    uint64_t unk68;                           // 68
    uint64_t unk70;                           // 70
};

static_assert(sizeof(GVClass_141a2e8f0) == 0x78, "GVClass_141a2e8f0 layout");
static_assert(offsetof(GVClass_141a2e8f0, __vftable) == 0x00, "GVClass_141a2e8f0 layout");
static_assert(offsetof(GVClass_141a2e8f0, unk20) == 0x20, "GVClass_141a2e8f0 layout");
static_assert(offsetof(GVClass_141a2e8f0, unk68) == 0x68, "GVClass_141a2e8f0 layout");
static_assert(offsetof(GVClass_141a2e8f0, unk70) == 0x70, "GVClass_141a2e8f0 layout");
