// GASTextFieldObject -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK), vtable 141a2f730: stored by GASTextFieldObject::~GASTextFieldObject (constructor / destructor of that class by matching code) and by no unrelated class; 9 slots, as many as the library's GASTextFieldObject table;
// fields as its 9-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GASObject;
struct GFxTextIMEStyle;
struct GASTextFieldObject;

struct GASTextFieldObject_vtbl {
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
static_assert(sizeof(GASTextFieldObject_vtbl) == 0x48, "GASTextFieldObject vtable");

struct GASTextFieldObject {
    union {
    void* __vftable;                          // 00
    const GASTextFieldObject_vtbl* vtbl;
    };
    unsigned char _pad_8[0x18];
    void* unk20;                              // 20
    unsigned char _pad_28[0x8];
    GASObject* pProto;                        // 30
    unsigned char _pad_38[0x30];
    void* pTextField;                         // 68  // src: SCALEFORM_SDK +0x68 (old: unk68)
    GFxTextIMEStyle* pIMECompositionStringStyles; // 70  // src: SCALEFORM_SDK (type)
};

static_assert(sizeof(GASTextFieldObject) == 0x78, "GASTextFieldObject layout");
static_assert(offsetof(GASTextFieldObject, __vftable) == 0x00, "GASTextFieldObject layout");
static_assert(offsetof(GASTextFieldObject, unk20) == 0x20, "GASTextFieldObject layout");
static_assert(offsetof(GASTextFieldObject, pProto) == 0x30, "GASTextFieldObject layout");
static_assert(offsetof(GASTextFieldObject, pTextField) == 0x68, "GASTextFieldObject layout");
static_assert(offsetof(GASTextFieldObject, pIMECompositionStringStyles) == 0x70, "GASTextFieldObject layout");
