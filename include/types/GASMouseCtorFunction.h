// GASMouseCtorFunction -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK), vtable 141a35eb0: stored by GASMouseCtorFunction::GASMouseCtorFunction (constructor / destructor of that class by matching code) and by no unrelated class; 17 slots, as many as the library's GASMouseCtorFunction table;
// fields as its 17-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GASArrayObject;
struct GASMouseCtorFunction;

struct GASMouseCtorFunction_vtbl {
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
static_assert(sizeof(GASMouseCtorFunction_vtbl) == 0x88, "GASMouseCtorFunction vtable");

struct GASMouseCtorFunction {
    union {
    void* __vftable;                          // 00
    const GASMouseCtorFunction_vtbl* vtbl;
    };
    unsigned char _pad_8[0x18];
    void* unk20;                              // 20
    unsigned char _pad_28[0x48];
    void* unk70;                              // 70
    GASArrayObject* pListenersArray;          // 78  // src: SCALEFORM_SDK (type)
    unsigned char _pad_80[0x8];
    int32_t LastClickTime;                    // 88  // src: SCALEFORM_SDK +0x88 (old: unk88)
    unsigned char _pad_8C[0x4];
    void* SetCursorTypeFunc_Function;         // 90  // src: SCALEFORM_SDK +0x90 (old: unk90)
    void* SetCursorTypeFunc_LocalFrame;       // 98  // src: SCALEFORM_SDK +0x98 (old: unk98)
    uint8_t SetCursorTypeFunc_Flags;          // A0  // src: SCALEFORM_SDK +0xA0 (old: unkA0)
    unsigned char _pad_A1[0x7];
};

static_assert(sizeof(GASMouseCtorFunction) == 0xA8, "GASMouseCtorFunction layout");
static_assert(offsetof(GASMouseCtorFunction, __vftable) == 0x00, "GASMouseCtorFunction layout");
static_assert(offsetof(GASMouseCtorFunction, unk20) == 0x20, "GASMouseCtorFunction layout");
static_assert(offsetof(GASMouseCtorFunction, unk70) == 0x70, "GASMouseCtorFunction layout");
static_assert(offsetof(GASMouseCtorFunction, pListenersArray) == 0x78, "GASMouseCtorFunction layout");
static_assert(offsetof(GASMouseCtorFunction, LastClickTime) == 0x88, "GASMouseCtorFunction layout");
static_assert(offsetof(GASMouseCtorFunction, SetCursorTypeFunc_Function) == 0x90, "GASMouseCtorFunction layout");
static_assert(offsetof(GASMouseCtorFunction, SetCursorTypeFunc_LocalFrame) == 0x98, "GASMouseCtorFunction layout");
static_assert(offsetof(GASMouseCtorFunction, SetCursorTypeFunc_Flags) == 0xA0, "GASMouseCtorFunction layout");
