// GASBitmapFilterObject -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK), vtable 141a399a8: stored by GASBitmapFilterObject::GASBitmapFilterObject (constructor / destructor of that class by matching code) and by no unrelated class; 9 slots, as many as the library's GASBitmapFilterObject table;
// fields as its 9-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GASBitmapFilterObject;

struct GASBitmapFilterObject_vtbl {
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
static_assert(sizeof(GASBitmapFilterObject_vtbl) == 0x48, "GASBitmapFilterObject vtable");

struct GASBitmapFilterObject {
    union {
    void* __vftable;                          // 00
    const GASBitmapFilterObject_vtbl* vtbl;
    };
    unsigned char _pad_8[0x18];
    void* unk20;                              // 20
    unsigned char _pad_28[0x40];
    char Filter_Flags;                        // 68  // src: SCALEFORM_SDK +0x68 (old: unk68)
    unsigned char _pad_69[0x7];
    uint32_t Filter_Blur_Mode;                // 70  // src: SCALEFORM_SDK +0x70 (old: unk70)
    uint32_t Filter_Blur_BlurX;               // 74  // src: SCALEFORM_SDK +0x74 (old: unk74)
    uint32_t Filter_Blur_BlurY;               // 78  // src: SCALEFORM_SDK +0x78 (old: unk78)
    unsigned char _pad_7C[0x8];
    uint32_t Filter_Blur_Offset_y;            // 84  // src: SCALEFORM_SDK +0x84 (old: unk84)
    unsigned char _pad_88[0x8];
    uint32_t Filter_Blur_Strength;            // 90  // src: SCALEFORM_SDK +0x90 (old: unk90)
    uint32_t Filter_Blur_cxform;              // 94  // src: SCALEFORM_SDK +0x94 (old: unk94)
};

static_assert(sizeof(GASBitmapFilterObject) == 0x98, "GASBitmapFilterObject layout");
static_assert(offsetof(GASBitmapFilterObject, __vftable) == 0x00, "GASBitmapFilterObject layout");
static_assert(offsetof(GASBitmapFilterObject, unk20) == 0x20, "GASBitmapFilterObject layout");
static_assert(offsetof(GASBitmapFilterObject, Filter_Flags) == 0x68, "GASBitmapFilterObject layout");
static_assert(offsetof(GASBitmapFilterObject, Filter_Blur_Mode) == 0x70, "GASBitmapFilterObject layout");
static_assert(offsetof(GASBitmapFilterObject, Filter_Blur_BlurX) == 0x74, "GASBitmapFilterObject layout");
static_assert(offsetof(GASBitmapFilterObject, Filter_Blur_BlurY) == 0x78, "GASBitmapFilterObject layout");
static_assert(offsetof(GASBitmapFilterObject, Filter_Blur_Offset_y) == 0x84, "GASBitmapFilterObject layout");
static_assert(offsetof(GASBitmapFilterObject, Filter_Blur_Strength) == 0x90, "GASBitmapFilterObject layout");
static_assert(offsetof(GASBitmapFilterObject, Filter_Blur_cxform) == 0x94, "GASBitmapFilterObject layout");
