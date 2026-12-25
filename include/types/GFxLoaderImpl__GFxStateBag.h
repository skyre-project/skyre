// GFxLoaderImpl__GFxStateBag -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK), vtable 141a3be40: stored by GFxLoaderImpl::GFxLoaderImpl (constructor / destructor of that class by matching code) and by no unrelated class; 5 slots, as many as the library's GFxLoaderImpl table of its base at +0x10;
// fields as its 5-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GFxLoaderImpl__GFxStateBag;

struct GFxLoaderImpl__GFxStateBag_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* vf1;
    /* 002 */ void* vf2;
    /* 003 */ void* vf3;
    /* 004 */ void* vf4;
};
static_assert(sizeof(GFxLoaderImpl__GFxStateBag_vtbl) == 0x28, "GFxLoaderImpl__GFxStateBag vtable");

struct GFxLoaderImpl__GFxStateBag {
    union {
    void* __vftable;                          // 00
    const GFxLoaderImpl__GFxStateBag_vtbl* vtbl;
    };
    unsigned char _pad_8[0x10];
    void* unk18;                              // 18
};

static_assert(sizeof(GFxLoaderImpl__GFxStateBag) == 0x20, "GFxLoaderImpl__GFxStateBag layout");
static_assert(offsetof(GFxLoaderImpl__GFxStateBag, __vftable) == 0x00, "GFxLoaderImpl__GFxStateBag layout");
static_assert(offsetof(GFxLoaderImpl__GFxStateBag, unk18) == 0x18, "GFxLoaderImpl__GFxStateBag layout");
