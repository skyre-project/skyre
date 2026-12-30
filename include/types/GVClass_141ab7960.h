// GVClass_141ab7960 -- Scaleform class: a Scaleform class without RTTI, found by its use: the objects vtable 141ab7960 is stored in;
// fields as its 16-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix. Placeholder name: the vtable address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GVClass_141ab7960;

struct GVClass_141ab7960_vtbl {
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
};
static_assert(sizeof(GVClass_141ab7960_vtbl) == 0x80, "GVClass_141ab7960 vtable");

struct GVClass_141ab7960 {
    union {
    void* __vftable;                          // 00
    const GVClass_141ab7960_vtbl* vtbl;
    };
    void* granulator;                         // 08  // src: GUESS (confidence: medium) (heap granulator that serves all allocations)
    uint64_t unk10;                           // 10
    uint64_t unk18;                           // 18
    uint64_t unk20;                           // 20
    uint64_t unk28;                           // 28
    uint64_t directAllocSize;                 // 30  // src: GUESS (confidence: medium) (total size of the blocks taken directly from the system)
};

static_assert(sizeof(GVClass_141ab7960) == 0x38, "GVClass_141ab7960 layout");
static_assert(offsetof(GVClass_141ab7960, __vftable) == 0x00, "GVClass_141ab7960 layout");
static_assert(offsetof(GVClass_141ab7960, granulator) == 0x08, "GVClass_141ab7960 layout");
static_assert(offsetof(GVClass_141ab7960, unk10) == 0x10, "GVClass_141ab7960 layout");
static_assert(offsetof(GVClass_141ab7960, unk18) == 0x18, "GVClass_141ab7960 layout");
static_assert(offsetof(GVClass_141ab7960, unk20) == 0x20, "GVClass_141ab7960 layout");
static_assert(offsetof(GVClass_141ab7960, unk28) == 0x28, "GVClass_141ab7960 layout");
static_assert(offsetof(GVClass_141ab7960, directAllocSize) == 0x30, "GVClass_141ab7960 layout");
