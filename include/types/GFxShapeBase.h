// GFxShapeBase -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK), vtable 141a3e628: stored by GFxShapeBase::~GFxShapeBase (constructor / destructor of that class by matching code) and by no unrelated class; 19 slots, as many as the library's GFxShapeBase table;
// the part that all shapes have; the paths follow in the derived classes.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"
#include "types/GRect_float.h"

struct GFxCachedMeshSetBag;
struct GFxMeshCache;
struct GFxMeshSet;
struct GFxShapeBase;

extern "C" char vtbl_141a3e628[];  // the vtable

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
    GRect_float Bound;                        // 08  // src: SCALEFORM_SDK
    volatile int32_t RefCount;                // 18  // src: SCALEFORM_SDK
    unsigned char _pad_1C[0x4];
    GFxMeshCache* pMeshCache;                 // 20  // src: SCALEFORM_SDK  told when the shape is destroyed
    GFxCachedMeshSetBag* pMeshSetBag;         // 28  // src: SCALEFORM_SDK  the cached mesh sets of the shape
    GFxMeshSet* pPreTessMesh;                 // 30  // src: SCALEFORM_SDK  its own mesh set, made in advance
    uint8_t Flags;                            // 38  // src: SCALEFORM_SDK
    uint8_t HintedGlyphSize;                  // 39  // src: SCALEFORM_SDK
    unsigned char _pad_3A[0x6];

    enum : uint8_t {  // Flags
        kTwentiethPixels = 0x02,  // src: GUESS (confidence: medium) (the path reader scales by 1/20)
        kNonZeroFill = 0x08,      // src: GUESS (confidence: medium) (copied to the compound shape's fill rule)
        kValidBounds = 0x10,      // src: GUESS (confidence: medium) (Bound is used only with this flag)
        kStylesSupport = 0x40,    // src: SCALEFORM_SDK (GFxShapeBase::Flags_StylesSupport)
        kS9GSupport = 0x80,       // src: SCALEFORM_SDK (GFxShapeBase::Flags_S9GSupport)
    };

    __forceinline GFxShapeBase() : __vftable(vtbl_141a3e628), RefCount(1), pMeshCache(nullptr), pMeshSetBag(nullptr), pPreTessMesh(nullptr) {
        Bound.SetRect(0, 0, 0, 0);
        Flags = 0;
        HintedGlyphSize = 0;
    }
};

static_assert(sizeof(GFxShapeBase) == 0x40, "GFxShapeBase layout");
static_assert(offsetof(GFxShapeBase, Bound) == 0x08, "GFxShapeBase layout");
static_assert(offsetof(GFxShapeBase, RefCount) == 0x18, "GFxShapeBase layout");
static_assert(offsetof(GFxShapeBase, pMeshCache) == 0x20, "GFxShapeBase layout");
static_assert(offsetof(GFxShapeBase, pMeshSetBag) == 0x28, "GFxShapeBase layout");
static_assert(offsetof(GFxShapeBase, pPreTessMesh) == 0x30, "GFxShapeBase layout");
static_assert(offsetof(GFxShapeBase, Flags) == 0x38, "GFxShapeBase layout");
static_assert(offsetof(GFxShapeBase, HintedGlyphSize) == 0x39, "GFxShapeBase layout");
