// GASSelectionCtorFunction -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK), vtable 141a36a40: stored by GASSelectionCtorFunction::GASSelectionCtorFunction (constructor / destructor of that class by matching code) and by no unrelated class; 17 slots, as many as the library's GASSelectionCtorFunction table;
// fields as its 17-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GASSelectionCtorFunction;

struct GASSelectionCtorFunction_vtbl {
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
};
static_assert(sizeof(GASSelectionCtorFunction_vtbl) == 0x88, "GASSelectionCtorFunction vtable");

struct GASSelectionCtorFunction {
    union {
    void* __vftable;                          // 00
    const GASSelectionCtorFunction_vtbl* vtbl;
    };
    unsigned char _pad_8[0x18];
    void* objectInterface;                    // 20  // src: GUESS (confidence: medium) (embedded object interface that gets the constant members)
};

static_assert(sizeof(GASSelectionCtorFunction) == 0x28, "GASSelectionCtorFunction layout");
static_assert(offsetof(GASSelectionCtorFunction, __vftable) == 0x00, "GASSelectionCtorFunction layout");
static_assert(offsetof(GASSelectionCtorFunction, objectInterface) == 0x20, "GASSelectionCtorFunction layout");
