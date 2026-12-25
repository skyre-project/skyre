// GASKeyCtorFunction -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK), vtable 141a359e0: 2 of 4 slots are functions the Scaleform code matches (matched by code and call graph) to GASKeyCtorFunction's vftable slots (??_7GASKeyCtorFunction@@6B@), 2 of them GASKeyCtorFunction's own methods, 0 conflicts;
// fields as its 4-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GASKeyCtorFunction;

struct GASKeyCtorFunction_vtbl {
    /* 000 */ void* __vecDelDtor;  // src: SCALEFORM_SDK
    /* 001 */ void* OnKeyDown;  // src: SCALEFORM_SDK
    /* 002 */ void* OnKeyUp;  // src: SCALEFORM_SDK
    /* 003 */ void* Update;  // src: SCALEFORM_SDK
};
static_assert(sizeof(GASKeyCtorFunction_vtbl) == 0x20, "GASKeyCtorFunction vtable");

struct GASKeyCtorFunction {
    union {
    void* __vftable;                          // 00
    const GASKeyCtorFunction_vtbl* vtbl;
    };
    unsigned char _pad_8[0x18];
    unsigned char unk20[0x118];               // 20
    void* pMovieRoot;                         // 138  // src: SCALEFORM_SDK +0x138 (old: unk138)
};

static_assert(sizeof(GASKeyCtorFunction) == 0x140, "GASKeyCtorFunction layout");
static_assert(offsetof(GASKeyCtorFunction, __vftable) == 0x00, "GASKeyCtorFunction layout");
static_assert(offsetof(GASKeyCtorFunction, unk20) == 0x20, "GASKeyCtorFunction layout");
static_assert(offsetof(GASKeyCtorFunction, pMovieRoot) == 0x138, "GASKeyCtorFunction layout");
