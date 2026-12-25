// GASBitmapFilterCtorFunction -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK), vtable 141a39c88: stored by GASBitmapFilterCtorFunction::GASBitmapFilterCtorFunction (constructor / destructor of that class by matching code) and by no unrelated class; 17 slots, as many as the library's GASBitmapFilterCtorFunction table;
// fields as its 17-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GASBitmapFilterCtorFunction;

struct GASBitmapFilterCtorFunction_vtbl {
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
static_assert(sizeof(GASBitmapFilterCtorFunction_vtbl) == 0x88, "GASBitmapFilterCtorFunction vtable");

struct GASBitmapFilterCtorFunction {
    union {
    void* __vftable;                          // 00
    const GASBitmapFilterCtorFunction_vtbl* vtbl;
    };
    void* pRCC;                               // 08  // src: SCALEFORM_SDK +0x8 (old: unk08)
    unsigned char _pad_10[0x10];
    void* unk20;                              // 20
};

static_assert(sizeof(GASBitmapFilterCtorFunction) == 0x28, "GASBitmapFilterCtorFunction layout");
static_assert(offsetof(GASBitmapFilterCtorFunction, __vftable) == 0x00, "GASBitmapFilterCtorFunction layout");
static_assert(offsetof(GASBitmapFilterCtorFunction, unk20) == 0x20, "GASBitmapFilterCtorFunction layout");
static_assert(offsetof(GASBitmapFilterCtorFunction, pRCC) == 0x08, "GASBitmapFilterCtorFunction layout");
