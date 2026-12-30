// GASMatrixObject -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK), vtable 141a30df8: stored by GASMatrixObject::GASMatrixObject (constructor / destructor of that class by matching code) and by no unrelated class; 9 slots, as many as the library's GASMatrixObject table;
// fields as its 9-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GASMatrixObject;

struct GASMatrixObject_vtbl {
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
static_assert(sizeof(GASMatrixObject_vtbl) == 0x48, "GASMatrixObject vtable");

struct GASMatrixObject {
    union {
    void* __vftable;                          // 00
    const GASMatrixObject_vtbl* vtbl;
    };
    unsigned char _pad_8[0x18];
    void* objectInterface;                    // 20  // src: GUESS (confidence: medium) (embedded object interface through which members are set)
};

static_assert(sizeof(GASMatrixObject) == 0x28, "GASMatrixObject layout");
static_assert(offsetof(GASMatrixObject, __vftable) == 0x00, "GASMatrixObject layout");
static_assert(offsetof(GASMatrixObject, objectInterface) == 0x20, "GASMatrixObject layout");
