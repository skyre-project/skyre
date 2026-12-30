// GFxResourceWeakLib -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK), vtable 141a27a18: 1 functions this vtable owns match the Scaleform functions of GFxResourceWeakLib (matched by code and call graph) (at the slot position of its library vftable of the same length), none of another class;
// fields as its 4-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GFxResourceLib;
struct GFxResourceWeakLib;

struct GFxResourceWeakLib_vtbl {
    /* 000 */ void* __vecDelDtor;  // src: SCALEFORM_SDK
    /* 001 */ void* RemoveResourceOnRelease;  // src: SCALEFORM_SDK
    /* 002 */ void* PinResource;  // src: SCALEFORM_SDK
    /* 003 */ void* UnpinResource;  // src: SCALEFORM_SDK
};
static_assert(sizeof(GFxResourceWeakLib_vtbl) == 0x20, "GFxResourceWeakLib vtable");

struct GFxResourceWeakLib {
    union {
    void* __vftable;                          // 00
    const GFxResourceWeakLib_vtbl* vtbl;
    };
    unsigned char _pad_8[0x8];
    GFxResourceLib* pStrongLib;               // 10  // src: SCALEFORM_SDK (type)
    unsigned char lock[0x8];                  // 18  // src: GUESS (confidence: medium) (critical section entered around every access)
    unsigned char _pad_20[0x20];
    unsigned char unk40[0x8];                 // 40
    void* pImageHeap;                         // 48  // src: SCALEFORM_SDK +0x48 (old: unk48)
};

static_assert(sizeof(GFxResourceWeakLib) == 0x50, "GFxResourceWeakLib layout");
static_assert(offsetof(GFxResourceWeakLib, __vftable) == 0x00, "GFxResourceWeakLib layout");
static_assert(offsetof(GFxResourceWeakLib, pStrongLib) == 0x10, "GFxResourceWeakLib layout");
static_assert(offsetof(GFxResourceWeakLib, lock) == 0x18, "GFxResourceWeakLib layout");
static_assert(offsetof(GFxResourceWeakLib, unk40) == 0x40, "GFxResourceWeakLib layout");
static_assert(offsetof(GFxResourceWeakLib, pImageHeap) == 0x48, "GFxResourceWeakLib layout");
