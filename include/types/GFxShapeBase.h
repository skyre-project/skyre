// GFxShapeBase -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK), vtable 141a3e628: stored by GFxShapeBase::~GFxShapeBase (constructor / destructor of that class by matching code) and by no unrelated class; 19 slots, as many as the library's GFxShapeBase table;
// fields as its 19-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GFxCachedMeshSetBag;
struct GFxMeshSet;
struct GFxShapeBase;

struct GFxShapeBase_vtbl {
    /* 000 */ void* (*__vecDelDtor)(GFxShapeBase* self, unsigned int flags);
    /* 001 */ void* (*GetBounds)(GFxShapeBase* self, void* arg1);
    /* 002 */ void (*SetBounds)(GFxShapeBase* self, void* arg1);
    /* 003 */ bool (*HitTest)(GFxShapeBase* self, void* pt, bool arg2, void* arg3);
    /* 004 */ void* Unk_04;
    /* 005 */ void* Unk_05;
    /* 006 */ void* Unk_06;
    /* 007 */ void* Unk_07;
    /* 008 */ void* Unk_08;
    /* 009 */ void* (*GetFillStyles)(GFxShapeBase* self, void* arg1);
    /* 00A */ void* (*GetLineStyles)(GFxShapeBase* self, void* arg1);
    /* 00B */ void (*GetStyles)(GFxShapeBase* self, void* arg1);
    /* 00C */ void (*GetStyles_C)(GFxShapeBase* self, void* arg1, void* arg2, void* arg3, void* arg4);
    /* 00D */ void (*SetPercent)(GFxShapeBase* self, float arg1);
    /* 00E */ float (*GetPercent)(GFxShapeBase* self);
    /* 00F */ void* Unk_0F;
    /* 010 */ void* Unk_10;
    /* 011 */ void* Unk_11;
    /* 012 */ void* Unk_12;
};
static_assert(sizeof(GFxShapeBase_vtbl) == 0x98, "GFxShapeBase vtable");

struct GFxShapeBase {
    union {
    void* __vftable;                          // 00
    const GFxShapeBase_vtbl* vtbl;
    };
    uint64_t bounds;                          // 08  // src: GUESS (confidence: medium) (start of the bounding rectangle, transformed and tested for visibility)
    uint64_t unk10;                           // 10
    uint32_t unk18;                           // 18
    unsigned char _pad_1C[0x4];
    void* meshCache;                          // 20  // src: GUESS (confidence: medium) (mesh cache that is told when the shape is destroyed)
    GFxCachedMeshSetBag* cachedMeshSets;      // 28  // src: SCALEFORM_SDK (type)  // src: GUESS (confidence: medium) (bag of cached mesh sets that belong to the shape)
    GFxMeshSet* meshSet;                      // 30  // src: GUESS (confidence: medium) (own mesh set, created on tessellation and deleted)
    uint8_t shapeFlags;                       // 38  // src: GUESS (confidence: medium) (bits tested for scaling, edge smoothing and path reading)
    unsigned char _pad_39[0x7];
    void* pathData;                           // 40  // src: GUESS (confidence: medium) (start of the byte stream read by the path iterator)
    void* unk48;                              // 48
    uint16_t unk50;                           // 50
    uint16_t unk52;                           // 52
    unsigned char _pad_54[0x4];
    uint64_t unk58;                           // 58
    uint64_t unk60;                           // 60
    uint16_t unk68;                           // 68
    unsigned char _pad_6A[0x6];
};

static_assert(sizeof(GFxShapeBase) == 0x70, "GFxShapeBase layout");
static_assert(offsetof(GFxShapeBase, __vftable) == 0x00, "GFxShapeBase layout");
static_assert(offsetof(GFxShapeBase, bounds) == 0x08, "GFxShapeBase layout");
static_assert(offsetof(GFxShapeBase, unk10) == 0x10, "GFxShapeBase layout");
static_assert(offsetof(GFxShapeBase, unk18) == 0x18, "GFxShapeBase layout");
static_assert(offsetof(GFxShapeBase, meshCache) == 0x20, "GFxShapeBase layout");
static_assert(offsetof(GFxShapeBase, cachedMeshSets) == 0x28, "GFxShapeBase layout");
static_assert(offsetof(GFxShapeBase, meshSet) == 0x30, "GFxShapeBase layout");
static_assert(offsetof(GFxShapeBase, shapeFlags) == 0x38, "GFxShapeBase layout");
static_assert(offsetof(GFxShapeBase, pathData) == 0x40, "GFxShapeBase layout");
static_assert(offsetof(GFxShapeBase, unk48) == 0x48, "GFxShapeBase layout");
static_assert(offsetof(GFxShapeBase, unk50) == 0x50, "GFxShapeBase layout");
static_assert(offsetof(GFxShapeBase, unk52) == 0x52, "GFxShapeBase layout");
static_assert(offsetof(GFxShapeBase, unk58) == 0x58, "GFxShapeBase layout");
static_assert(offsetof(GFxShapeBase, unk60) == 0x60, "GFxShapeBase layout");
static_assert(offsetof(GFxShapeBase, unk68) == 0x68, "GFxShapeBase layout");
