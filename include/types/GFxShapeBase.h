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
    uint64_t unk08;                           // 08
    uint64_t unk10;                           // 10
    uint32_t unk18;                           // 18
    unsigned char _pad_1C[0x4];
    void* unk20;                              // 20
    GFxCachedMeshSetBag* unk28;               // 28  // src: SCALEFORM_SDK (type)
    GFxMeshSet* unk30;                        // 30
    uint8_t unk38;                            // 38
    unsigned char _pad_39[0x7];
    void* unk40;                              // 40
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
static_assert(offsetof(GFxShapeBase, unk08) == 0x08, "GFxShapeBase layout");
static_assert(offsetof(GFxShapeBase, unk10) == 0x10, "GFxShapeBase layout");
static_assert(offsetof(GFxShapeBase, unk18) == 0x18, "GFxShapeBase layout");
static_assert(offsetof(GFxShapeBase, unk20) == 0x20, "GFxShapeBase layout");
static_assert(offsetof(GFxShapeBase, unk28) == 0x28, "GFxShapeBase layout");
static_assert(offsetof(GFxShapeBase, unk30) == 0x30, "GFxShapeBase layout");
static_assert(offsetof(GFxShapeBase, unk38) == 0x38, "GFxShapeBase layout");
static_assert(offsetof(GFxShapeBase, unk40) == 0x40, "GFxShapeBase layout");
static_assert(offsetof(GFxShapeBase, unk48) == 0x48, "GFxShapeBase layout");
static_assert(offsetof(GFxShapeBase, unk50) == 0x50, "GFxShapeBase layout");
static_assert(offsetof(GFxShapeBase, unk52) == 0x52, "GFxShapeBase layout");
static_assert(offsetof(GFxShapeBase, unk58) == 0x58, "GFxShapeBase layout");
static_assert(offsetof(GFxShapeBase, unk60) == 0x60, "GFxShapeBase layout");
static_assert(offsetof(GFxShapeBase, unk68) == 0x68, "GFxShapeBase layout");
