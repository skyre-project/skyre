// GASStyleSheetObject -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK), vtable 141a37d30: 1 functions this vtable owns match the Scaleform functions of GASStyleSheetObject (matched by code and call graph) (at the slot position of its library vftable of the same length), none of another class;
// fields as its 9-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GASStyleSheetObject;

struct GASStyleSheetObject_vtbl {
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
static_assert(sizeof(GASStyleSheetObject_vtbl) == 0x48, "GASStyleSheetObject vtable");

struct GASStyleSheetObject {
    union {
    void* __vftable;                          // 00
    const GASStyleSheetObject_vtbl* vtbl;
    };
    unsigned char _pad_8[0x18];
    void* objectInterface;                    // 20  // src: GUESS (confidence: medium) (embedded script object interface, set in the constructor)
};

static_assert(sizeof(GASStyleSheetObject) == 0x28, "GASStyleSheetObject layout");
static_assert(offsetof(GASStyleSheetObject, __vftable) == 0x00, "GASStyleSheetObject layout");
static_assert(offsetof(GASStyleSheetObject, objectInterface) == 0x20, "GASStyleSheetObject layout");
