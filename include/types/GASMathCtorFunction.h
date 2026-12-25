// GASMathCtorFunction -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK), vtable 141a34498: stored by GASMathCtorFunction::GASMathCtorFunction (constructor / destructor of that class by matching code) and by no unrelated class; 17 slots, as many as the library's GASMathCtorFunction table;
// fields as its 17-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GASMathCtorFunction;

struct GASMathCtorFunction_vtbl {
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
static_assert(sizeof(GASMathCtorFunction_vtbl) == 0x88, "GASMathCtorFunction vtable");

struct GASMathCtorFunction {
    union {
    void* __vftable;                          // 00
    const GASMathCtorFunction_vtbl* vtbl;
    };
    unsigned char _pad_8[0x18];
    uint64_t unk20;                           // 20
};

static_assert(sizeof(GASMathCtorFunction) == 0x28, "GASMathCtorFunction layout");
static_assert(offsetof(GASMathCtorFunction, __vftable) == 0x00, "GASMathCtorFunction layout");
static_assert(offsetof(GASMathCtorFunction, unk20) == 0x20, "GASMathCtorFunction layout");
