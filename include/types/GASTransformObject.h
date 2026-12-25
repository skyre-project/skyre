// GASTransformObject -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK), vtable 141a31db0: 1 functions this vtable owns match the Scaleform functions of GASTransformObject (matched by code and call graph) (at the slot position of its library vftable of the same length), none of another class;
// fields as its 9-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GASMatrixObject;
struct GASRectangleObject;
struct GFxCharacterHandle;
struct GASTransformObject;

struct GASTransformObject_vtbl {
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
static_assert(sizeof(GASTransformObject_vtbl) == 0x48, "GASTransformObject vtable");

struct GASTransformObject {
    union {
    void* __vftable;                          // 00
    const GASTransformObject_vtbl* vtbl;
    };
    unsigned char _pad_8[0x18];
    void* unk20;                              // 20
    unsigned char _pad_28[0x20];
    void* ResolveHandler_LocalFrame;          // 48  // src: SCALEFORM_SDK +0x48 (old: unk48)
    void* ResolveHandler_Flags;               // 50  // src: SCALEFORM_SDK +0x50 (old: unk50)
    unsigned char _pad_58[0x10];
    void* pMovieRoot;                         // 68  // src: SCALEFORM_SDK +0x68 (old: unk68)
    GFxCharacterHandle* TargetHandle;         // 70  // src: SCALEFORM_SDK +0x70 (old: unk70)
    GASMatrixObject* Matrix;                  // 78  // src: SCALEFORM_SDK (type)
    void* ColorTransform;                     // 80  // src: SCALEFORM_SDK +0x80 (old: unk80)
    GASRectangleObject* PixelBounds;          // 88  // src: SCALEFORM_SDK (type)
};

static_assert(sizeof(GASTransformObject) == 0x90, "GASTransformObject layout");
static_assert(offsetof(GASTransformObject, __vftable) == 0x00, "GASTransformObject layout");
static_assert(offsetof(GASTransformObject, unk20) == 0x20, "GASTransformObject layout");
static_assert(offsetof(GASTransformObject, pMovieRoot) == 0x68, "GASTransformObject layout");
static_assert(offsetof(GASTransformObject, TargetHandle) == 0x70, "GASTransformObject layout");
static_assert(offsetof(GASTransformObject, Matrix) == 0x78, "GASTransformObject layout");
static_assert(offsetof(GASTransformObject, ColorTransform) == 0x80, "GASTransformObject layout");
static_assert(offsetof(GASTransformObject, PixelBounds) == 0x88, "GASTransformObject layout");
static_assert(offsetof(GASTransformObject, ResolveHandler_LocalFrame) == 0x48, "GASTransformObject layout");
static_assert(offsetof(GASTransformObject, ResolveHandler_Flags) == 0x50, "GASTransformObject layout");
