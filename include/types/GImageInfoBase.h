// GImageInfoBase -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK), vtable 141a3fbf0: 2 functions this vtable owns (its own slot implementations) match the Scaleform functions of GImageInfoBase (matched by code and call graph), none of another class;
// fields as its 14-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GImageInfoBase;

struct GImageInfoBase_vtbl {
    /* 000 */ void* (*__vecDelDtor)(GImageInfoBase* self, unsigned int flags);
    /* 001 */ uint32_t (*GetWidth)(GImageInfoBase* self);
    /* 002 */ uint32_t (*GetHeight)(GImageInfoBase* self);
    /* 003 */ void* (*GetTexture)(GImageInfoBase* self, void* renderer);
    /* 004 */ void* (*CreateSubImage)(GImageInfoBase* self, void* rect, void* heap);
    /* 005 */ void* GetRect;
    /* 006 */ uint32_t (*GetImageInfoType)(GImageInfoBase* self);
};
static_assert(sizeof(GImageInfoBase_vtbl) == 0x38, "GImageInfoBase vtable");

struct GImageInfoBase {
    union {
    void* __vftable;                          // 00
    const GImageInfoBase_vtbl* vtbl;
    };
    unsigned char _pad_8[0x8];
    void* unk10;                              // 10
};

static_assert(sizeof(GImageInfoBase) == 0x18, "GImageInfoBase layout");
static_assert(offsetof(GImageInfoBase, __vftable) == 0x00, "GImageInfoBase layout");
static_assert(offsetof(GImageInfoBase, unk10) == 0x10, "GImageInfoBase layout");
