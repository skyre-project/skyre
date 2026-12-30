// GVClass_141a327d8 -- Scaleform class: a Scaleform class without RTTI, found by its use: the objects vtable 141a327d8 is stored in;
// fields as its 9-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix. Placeholder name: the vtable address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GVClass_141a327d8;

struct GVClass_141a327d8_vtbl {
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
static_assert(sizeof(GVClass_141a327d8_vtbl) == 0x48, "GVClass_141a327d8 vtable");

struct GVClass_141a327d8 {
    union {
    void* __vftable;                          // 00
    const GVClass_141a327d8_vtbl* vtbl;
    };
    unsigned char _pad_8[0x8];
    int32_t refCount;                         // 10  // src: GUESS (confidence: medium) (low bits are the count, decreased on release)
    unsigned char _pad_14[0xC];
    void* objectInterface;                    // 20  // src: GUESS (confidence: medium) (embedded script object interface of the point)
};

static_assert(sizeof(GVClass_141a327d8) == 0x28, "GVClass_141a327d8 layout");
static_assert(offsetof(GVClass_141a327d8, __vftable) == 0x00, "GVClass_141a327d8 layout");
static_assert(offsetof(GVClass_141a327d8, refCount) == 0x10, "GVClass_141a327d8 layout");
static_assert(offsetof(GVClass_141a327d8, objectInterface) == 0x20, "GVClass_141a327d8 layout");
