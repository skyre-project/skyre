// GFxSprite__GASObjectInterface -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK), vtable 141a2be88: stored by GFxSprite::GFxSprite, GFxSprite::~GFxSprite (constructor / destructor of that class by matching code) and by no unrelated class; 21 slots, as many as the library's GFxSprite table of its base at +0x98;
// fields as its 21-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GFxSprite__GASObjectInterface;

struct GFxSprite__GASObjectInterface_vtbl {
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
    /* 011 */ void* vf11;
    /* 012 */ void* vf12;
    /* 013 */ void* vf13;
    /* 014 */ void* vf14;
};
static_assert(sizeof(GFxSprite__GASObjectInterface_vtbl) == 0xA8, "GFxSprite__GASObjectInterface vtable");

struct GFxSprite__GASObjectInterface {
    union {
    void* __vftable;                          // 00
    const GFxSprite__GASObjectInterface_vtbl* vtbl;
    };
    unsigned char _pad_8[0x278];
    void* unk280;                             // 280
};

static_assert(sizeof(GFxSprite__GASObjectInterface) == 0x288, "GFxSprite__GASObjectInterface layout");
static_assert(offsetof(GFxSprite__GASObjectInterface, __vftable) == 0x00, "GFxSprite__GASObjectInterface layout");
static_assert(offsetof(GFxSprite__GASObjectInterface, unk280) == 0x280, "GFxSprite__GASObjectInterface layout");
