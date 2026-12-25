// GASStageObject -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK), vtable 141a32ca0: stored by GASStageObject::GASStageObject (constructor / destructor of that class by matching code) and by no unrelated class; 9 slots, as many as the library's GASStageObject table;
// fields as its 9-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GASStageObject;

struct GASStageObject_vtbl {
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
static_assert(sizeof(GASStageObject_vtbl) == 0x48, "GASStageObject vtable");

struct GASStageObject {
    union {
    void* __vftable;                          // 00
    const GASStageObject_vtbl* vtbl;
    };
    unsigned char _pad_8[0x18];
    void* unk20;                              // 20
};

static_assert(sizeof(GASStageObject) == 0x28, "GASStageObject layout");
static_assert(offsetof(GASStageObject, __vftable) == 0x00, "GASStageObject layout");
static_assert(offsetof(GASStageObject, unk20) == 0x20, "GASStageObject layout");
