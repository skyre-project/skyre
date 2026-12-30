// GASIme -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK), vtable 141a384e0: stored by GASIme::GASIme (constructor / destructor of that class by matching code) and by no unrelated class; 9 slots, as many as the library's GASIme table;
// fields as its 9-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GASIme;

struct GASIme_vtbl {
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
static_assert(sizeof(GASIme_vtbl) == 0x48, "GASIme vtable");

struct GASIme {
    union {
    void* __vftable;                          // 00
    const GASIme_vtbl* vtbl;
    };
    unsigned char _pad_8[0x8];
    uint32_t RefCount;                        // 10  // src: SCALEFORM_SDK +0x10 (old: unk10)
    unsigned char _pad_14[0xC];
    void* objectInterface;                    // 20  // src: GUESS (confidence: medium) (embedded object interface through which the prototype is set)
};

static_assert(sizeof(GASIme) == 0x28, "GASIme layout");
static_assert(offsetof(GASIme, __vftable) == 0x00, "GASIme layout");
static_assert(offsetof(GASIme, RefCount) == 0x10, "GASIme layout");
static_assert(offsetof(GASIme, objectInterface) == 0x20, "GASIme layout");
