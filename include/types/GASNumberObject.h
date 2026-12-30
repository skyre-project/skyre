// GASNumberObject -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK), vtable 141a33800: stored by GASNumberObject::GASNumberObject (constructor / destructor of that class by matching code) and by no unrelated class; 9 slots, as many as the library's GASNumberObject table;
// fields as its 9-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GASNumberObject;

struct GASNumberObject_vtbl {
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
static_assert(sizeof(GASNumberObject_vtbl) == 0x48, "GASNumberObject vtable");

struct GASNumberObject {
    union {
    void* __vftable;                          // 00
    const GASNumberObject_vtbl* vtbl;
    };
    unsigned char _pad_8[0x18];
    void* objectInterface;                    // 20  // src: GUESS (confidence: medium) (embedded object interface through which the prototype is set)
    unsigned char _pad_28[0x20];
    double ResolveHandler_LocalFrame;         // 48  // src: SCALEFORM_SDK +0x48 (old: unk48)
    uint64_t ResolveHandler_Flags;            // 50  // src: SCALEFORM_SDK +0x50 (old: unk50)
    unsigned char _pad_58[0x10];
    double Value;                             // 68  // src: SCALEFORM_SDK +0x68 (old: unk68)
    void* StringValue;                        // 70  // src: SCALEFORM_SDK +0x70 (old: unk70)
};

static_assert(sizeof(GASNumberObject) == 0x78, "GASNumberObject layout");
static_assert(offsetof(GASNumberObject, __vftable) == 0x00, "GASNumberObject layout");
static_assert(offsetof(GASNumberObject, objectInterface) == 0x20, "GASNumberObject layout");
static_assert(offsetof(GASNumberObject, ResolveHandler_LocalFrame) == 0x48, "GASNumberObject layout");
static_assert(offsetof(GASNumberObject, ResolveHandler_Flags) == 0x50, "GASNumberObject layout");
static_assert(offsetof(GASNumberObject, Value) == 0x68, "GASNumberObject layout");
static_assert(offsetof(GASNumberObject, StringValue) == 0x70, "GASNumberObject layout");
