// GFxDrawTextManager__GFxStateBag -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK), vtable 141a9ca28: stored by GFxDrawTextManager::GFxDrawTextManager (constructor / destructor of that class by matching code) and by no unrelated class; 5 slots, as many as the library's GFxDrawTextManager table of its base at +0x10;
// fields as its 5-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GFxDrawTextManager__GFxStateBag;

struct GFxDrawTextManager__GFxStateBag_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* vf1;
    /* 002 */ void* vf2;
    /* 003 */ void* vf3;
    /* 004 */ void* vf4;
};
static_assert(sizeof(GFxDrawTextManager__GFxStateBag_vtbl) == 0x28, "GFxDrawTextManager__GFxStateBag vtable");

struct GFxDrawTextManager__GFxStateBag {
    union {
    void* __vftable;                          // 00
    const GFxDrawTextManager__GFxStateBag_vtbl* vtbl;
    };
    void* unk08;                              // 08
};

static_assert(sizeof(GFxDrawTextManager__GFxStateBag) == 0x10, "GFxDrawTextManager__GFxStateBag layout");
static_assert(offsetof(GFxDrawTextManager__GFxStateBag, __vftable) == 0x00, "GFxDrawTextManager__GFxStateBag layout");
static_assert(offsetof(GFxDrawTextManager__GFxStateBag, unk08) == 0x08, "GFxDrawTextManager__GFxStateBag layout");
