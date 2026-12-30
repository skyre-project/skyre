// GVClass_141a3f550 -- Scaleform class: a Scaleform class without RTTI, found by its use: the objects vtable 141a3f550 is stored in;
// fields as its 9-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix. Placeholder name: the vtable address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GVClass_141a3f550;

struct GVClass_141a3f550_vtbl {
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
static_assert(sizeof(GVClass_141a3f550_vtbl) == 0x48, "GVClass_141a3f550 vtable");

struct GVClass_141a3f550 {
    union {
    void* __vftable;                          // 00
    const GVClass_141a3f550_vtbl* vtbl;
    };
    unsigned char _pad_8[0x18];
    void* objectInterface;                    // 20  // src: GUESS (confidence: medium) (embedded object interface set after the base constructor)
    unsigned char _pad_28[0x40];
    uint64_t unk68;                           // 68
    int32_t unk70;                            // 70
    unsigned char _pad_74[0x4];
};

static_assert(sizeof(GVClass_141a3f550) == 0x78, "GVClass_141a3f550 layout");
static_assert(offsetof(GVClass_141a3f550, __vftable) == 0x00, "GVClass_141a3f550 layout");
static_assert(offsetof(GVClass_141a3f550, objectInterface) == 0x20, "GVClass_141a3f550 layout");
static_assert(offsetof(GVClass_141a3f550, unk68) == 0x68, "GVClass_141a3f550 layout");
static_assert(offsetof(GVClass_141a3f550, unk70) == 0x70, "GVClass_141a3f550 layout");
