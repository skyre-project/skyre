// GASBitmapDataCtorFunction -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK), vtable 141a32550: stored by GASBitmapDataCtorFunction::GASBitmapDataCtorFunction (constructor / destructor of that class by matching code) and by no unrelated class; 17 slots, as many as the library's GASBitmapDataCtorFunction table;
// fields as its 17-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GASBitmapDataCtorFunction;

struct GASBitmapDataCtorFunction_vtbl {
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
static_assert(sizeof(GASBitmapDataCtorFunction_vtbl) == 0x88, "GASBitmapDataCtorFunction vtable");

struct GASBitmapDataCtorFunction {
    union {
    void* __vftable;                          // 00
    const GASBitmapDataCtorFunction_vtbl* vtbl;
    };
    unsigned char _pad_8[0x18];
    void* unk20;                              // 20
};

static_assert(sizeof(GASBitmapDataCtorFunction) == 0x28, "GASBitmapDataCtorFunction layout");
static_assert(offsetof(GASBitmapDataCtorFunction, __vftable) == 0x00, "GASBitmapDataCtorFunction layout");
static_assert(offsetof(GASBitmapDataCtorFunction, unk20) == 0x20, "GASBitmapDataCtorFunction layout");
