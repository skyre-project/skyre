// GFxLoader -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK), vtable 141a3bce0: stored by GFxLoader::GFxLoader (constructor / destructor of that class by matching code) and by no unrelated class; 6 slots, as many as the library's GFxLoader table;
// fields as its 6-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GFxLoaderImpl;
struct GFxResourceLib;
struct GFxLoader;

struct GFxLoader_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* vf1;
    /* 002 */ void* vf2;
    /* 003 */ void* vf3;
    /* 004 */ void* vf4;
    /* 005 */ bool (*CheckTagLoader)(GFxLoader* self, int32_t tagType);
};
static_assert(sizeof(GFxLoader_vtbl) == 0x30, "GFxLoader vtable");

struct GFxLoader {
    union {
    void* __vftable;                          // 00
    const GFxLoader_vtbl* vtbl;
    };
    GFxLoaderImpl* pImpl;                     // 08  // src: SCALEFORM_SDK (type)
    GFxResourceLib* pStrongResourceLib;       // 10
    uint32_t DefLoadFlags;                    // 18
    unsigned char _pad_1C[0x4];
};

static_assert(sizeof(GFxLoader) == 0x20, "GFxLoader layout");
static_assert(offsetof(GFxLoader, __vftable) == 0x00, "GFxLoader layout");
static_assert(offsetof(GFxLoader, pImpl) == 0x08, "GFxLoader layout");
static_assert(offsetof(GFxLoader, pStrongResourceLib) == 0x10, "GFxLoader layout");
static_assert(offsetof(GFxLoader, DefLoadFlags) == 0x18, "GFxLoader layout");
