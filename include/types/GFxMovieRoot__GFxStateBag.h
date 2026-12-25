// GFxMovieRoot__GFxStateBag -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK), vtable 141a2b030: stored by GFxMovieRoot::~GFxMovieRoot (constructor / destructor of that class by matching code) and by no unrelated class; 5 slots, as many as the library's GFxMovieRoot table of its base at +0x10;
// fields as its 5-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GFxMovieRoot__GFxStateBag;

struct GFxMovieRoot__GFxStateBag_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* vf1;
    /* 002 */ void* vf2;
    /* 003 */ void* vf3;
    /* 004 */ void* vf4;
};
static_assert(sizeof(GFxMovieRoot__GFxStateBag_vtbl) == 0x28, "GFxMovieRoot__GFxStateBag vtable");

struct GFxMovieRoot__GFxStateBag {
    union {
    void* __vftable;                          // 00
    const GFxMovieRoot__GFxStateBag_vtbl* vtbl;
    };
    unsigned char _pad_8[0x128];
    void* unk130;                             // 130
};

static_assert(sizeof(GFxMovieRoot__GFxStateBag) == 0x138, "GFxMovieRoot__GFxStateBag layout");
static_assert(offsetof(GFxMovieRoot__GFxStateBag, __vftable) == 0x00, "GFxMovieRoot__GFxStateBag layout");
static_assert(offsetof(GFxMovieRoot__GFxStateBag, unk130) == 0x130, "GFxMovieRoot__GFxStateBag layout");
