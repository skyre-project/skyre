// GASTransformObject__GASObjectInterface -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK), vtable 141a31df8: stored by GASTransformObject::GASTransformObject (constructor / destructor of that class by matching code) and by no unrelated class; 21 slots, as many as the library's GASTransformObject table of its base at +0x20;
// fields as its 21-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GASTransformObject__GASObjectInterface;

struct GASTransformObject__GASObjectInterface_vtbl {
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
static_assert(sizeof(GASTransformObject__GASObjectInterface_vtbl) == 0xA8, "GASTransformObject__GASObjectInterface vtable");

struct GASTransformObject__GASObjectInterface {
    union {
    void* __vftable;                          // 00
    const GASTransformObject__GASObjectInterface_vtbl* vtbl;
    };
    unsigned char _pad_8[0x40];
    void* movieRoot;                          // 48  // src: GUESS (confidence: medium) (root passed to resolve the character handle)
    void* characterHandle;                    // 50  // src: GUESS (confidence: medium) (handle resolved to the character whose bounds are read)
    void* unk58;                              // 58
    void* unk60;                              // 60
    void* unk68;                              // 68
};

static_assert(sizeof(GASTransformObject__GASObjectInterface) == 0x70, "GASTransformObject__GASObjectInterface layout");
static_assert(offsetof(GASTransformObject__GASObjectInterface, __vftable) == 0x00, "GASTransformObject__GASObjectInterface layout");
static_assert(offsetof(GASTransformObject__GASObjectInterface, movieRoot) == 0x48, "GASTransformObject__GASObjectInterface layout");
static_assert(offsetof(GASTransformObject__GASObjectInterface, characterHandle) == 0x50, "GASTransformObject__GASObjectInterface layout");
static_assert(offsetof(GASTransformObject__GASObjectInterface, unk58) == 0x58, "GASTransformObject__GASObjectInterface layout");
static_assert(offsetof(GASTransformObject__GASObjectInterface, unk60) == 0x60, "GASTransformObject__GASObjectInterface layout");
static_assert(offsetof(GASTransformObject__GASObjectInterface, unk68) == 0x68, "GASTransformObject__GASObjectInterface layout");
