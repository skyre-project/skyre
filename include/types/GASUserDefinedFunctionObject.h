// GASUserDefinedFunctionObject -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK), vtable 141a235b8: 3 functions this vtable owns (its own slot implementations) match the Scaleform functions of GASUserDefinedFunctionObject (matched by code and call graph), none of another class;
// fields as its 17-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GASUserDefinedFunctionObject;

struct GASUserDefinedFunctionObject_vtbl {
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
static_assert(sizeof(GASUserDefinedFunctionObject_vtbl) == 0x88, "GASUserDefinedFunctionObject vtable");

struct GASUserDefinedFunctionObject {
    union {
    void* __vftable;                          // 00
    const GASUserDefinedFunctionObject_vtbl* vtbl;
    };
    unsigned char _pad_8[0x18];
    void* unk20;                              // 20
    unsigned char _pad_28[0x40];
    void* unk68;                              // 68
};

static_assert(sizeof(GASUserDefinedFunctionObject) == 0x70, "GASUserDefinedFunctionObject layout");
static_assert(offsetof(GASUserDefinedFunctionObject, __vftable) == 0x00, "GASUserDefinedFunctionObject layout");
static_assert(offsetof(GASUserDefinedFunctionObject, unk20) == 0x20, "GASUserDefinedFunctionObject layout");
static_assert(offsetof(GASUserDefinedFunctionObject, unk68) == 0x68, "GASUserDefinedFunctionObject layout");
