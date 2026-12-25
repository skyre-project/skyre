// GFxMovieDefImpl__GFxStateBag -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK), vtable 141a2df50: stored by GFxMovieDefImpl::GFxMovieDefImpl (constructor / destructor of that class by matching code) and by no unrelated class; 5 slots, as many as the library's GFxMovieDefImpl table of its base at +0x18;
// fields as its 5-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GFxMovieDefImpl__GFxStateBag;

struct GFxMovieDefImpl__GFxStateBag_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* vf1;
    /* 002 */ void* vf2;
    /* 003 */ void* vf3;
    /* 004 */ void* vf4;
};
static_assert(sizeof(GFxMovieDefImpl__GFxStateBag_vtbl) == 0x28, "GFxMovieDefImpl__GFxStateBag vtable");

struct GFxMovieDefImpl__GFxStateBag {
    union {
    void* __vftable;                          // 00
    const GFxMovieDefImpl__GFxStateBag_vtbl* vtbl;
    };
    void* unk08;                              // 08
};

static_assert(sizeof(GFxMovieDefImpl__GFxStateBag) == 0x10, "GFxMovieDefImpl__GFxStateBag layout");
static_assert(offsetof(GFxMovieDefImpl__GFxStateBag, __vftable) == 0x00, "GFxMovieDefImpl__GFxStateBag layout");
static_assert(offsetof(GFxMovieDefImpl__GFxStateBag, unk08) == 0x08, "GFxMovieDefImpl__GFxStateBag layout");
