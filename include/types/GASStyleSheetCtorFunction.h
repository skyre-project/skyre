// GASStyleSheetCtorFunction -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK), vtable 141a38010: stored by GASStyleSheetCtorFunction::GASStyleSheetCtorFunction (constructor / destructor of that class by matching code) and by no unrelated class; 17 slots, as many as the library's GASStyleSheetCtorFunction table;
// fields as its 17-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GASStyleSheetCtorFunction;

struct GASStyleSheetCtorFunction_vtbl {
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
static_assert(sizeof(GASStyleSheetCtorFunction_vtbl) == 0x88, "GASStyleSheetCtorFunction vtable");

struct GASStyleSheetCtorFunction {
    union {
    void* __vftable;                          // 00
    const GASStyleSheetCtorFunction_vtbl* vtbl;
    };
    unsigned char _pad_8[0x18];
    void* unk20;                              // 20
};

static_assert(sizeof(GASStyleSheetCtorFunction) == 0x28, "GASStyleSheetCtorFunction layout");
static_assert(offsetof(GASStyleSheetCtorFunction, __vftable) == 0x00, "GASStyleSheetCtorFunction layout");
static_assert(offsetof(GASStyleSheetCtorFunction, unk20) == 0x20, "GASStyleSheetCtorFunction layout");
