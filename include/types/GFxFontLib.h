// GFxFontLib -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK), vtable 141a3ebd8: stored by GFxFontLib::GFxFontLib, GFxFontLib::~GFxFontLib (constructor / destructor of that class by matching code) and by no unrelated class; 2 slots, as many as the library's GFxFontLib table;
// fields as its 2-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GFxFontLib;

struct GFxFontLib_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* vf1;
};
static_assert(sizeof(GFxFontLib_vtbl) == 0x10, "GFxFontLib vtable");

struct GFxFontLib {
    union {
    void* __vftable;                          // 00
    const GFxFontLib_vtbl* vtbl;
    };
    int32_t RefCount;                         // 08
    unsigned char _pad_C[0x4];
    uint32_t SType;                           // 10
    unsigned char _pad_14[0x4];
    void* pImpl;                              // 18
};

static_assert(sizeof(GFxFontLib) == 0x20, "GFxFontLib layout");
static_assert(offsetof(GFxFontLib, __vftable) == 0x00, "GFxFontLib layout");
static_assert(offsetof(GFxFontLib, RefCount) == 0x08, "GFxFontLib layout");
static_assert(offsetof(GFxFontLib, SType) == 0x10, "GFxFontLib layout");
static_assert(offsetof(GFxFontLib, pImpl) == 0x18, "GFxFontLib layout");
