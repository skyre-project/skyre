// GASMouse -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK), vtable 141a35bc0: stored by GASMouse::GASMouse (constructor / destructor of that class by matching code) and by no unrelated class; 9 slots, as many as the library's GASMouse table;
// fields as its 9-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GASMouse;

struct GASMouse_vtbl {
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
static_assert(sizeof(GASMouse_vtbl) == 0x48, "GASMouse vtable");

struct GASMouse {
    union {
    void* __vftable;                          // 00
    const GASMouse_vtbl* vtbl;
    };
    unsigned char _pad_8[0x18];
    void* objectInterface;                    // 20  // src: GUESS (confidence: medium) (embedded script object interface, prototype is set through it)
};

static_assert(sizeof(GASMouse) == 0x28, "GASMouse layout");
static_assert(offsetof(GASMouse, __vftable) == 0x00, "GASMouse layout");
static_assert(offsetof(GASMouse, objectInterface) == 0x20, "GASMouse layout");
