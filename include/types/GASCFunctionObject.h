// GASCFunctionObject -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK), vtable 141a28558: stored by GASCFunctionObject::GASCFunctionObject (constructor / destructor of that class by matching code) and by no unrelated class; 17 slots, as many as the library's GASCFunctionObject table;
// fields as its 17-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix.
// First generated from CommonLib-based layout data; hand-maintained since
// inherit.py: bases at GASObject=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"
#include "types/GASObject.h"

struct GASCFunctionObject;

struct GASCFunctionObject_vtbl {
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
static_assert(sizeof(GASCFunctionObject_vtbl) == 0x88, "GASCFunctionObject vtable");

struct GASCFunctionObject : public GASObject {
    void* pFunction;                          // 68  // src: SCALEFORM_SDK +0x68 (old: unk68)
};

static_assert(sizeof(GASCFunctionObject) == 0x70, "GASCFunctionObject layout");
static_assert(offsetof(GASCFunctionObject, pFunction) == 0x68, "GASCFunctionObject layout");
