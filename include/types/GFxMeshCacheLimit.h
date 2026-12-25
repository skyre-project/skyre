// GFxMeshCacheLimit -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK), vtable 141a3bc88: 2 functions this vtable owns (its own slot implementations) match the Scaleform functions of GFxMeshCacheLimit (matched by code and call graph), none of another class;
// fields as its 5-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GFxMeshCache;
struct GFxMeshCacheLimit;

struct GFxMeshCacheLimit_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* vf1;
    /* 002 */ void* vf2;
    /* 003 */ void* vf3;
    /* 004 */ void* vf4;
};
static_assert(sizeof(GFxMeshCacheLimit_vtbl) == 0x28, "GFxMeshCacheLimit vtable");

struct GFxMeshCacheLimit {
    union {
    void* __vftable;                          // 00
    const GFxMeshCacheLimit_vtbl* vtbl;
    };
    GFxMeshCache* CachePtr;                   // 08  // src: SCALEFORM_SDK (type)
};

static_assert(sizeof(GFxMeshCacheLimit) == 0x10, "GFxMeshCacheLimit layout");
static_assert(offsetof(GFxMeshCacheLimit, __vftable) == 0x00, "GFxMeshCacheLimit layout");
static_assert(offsetof(GFxMeshCacheLimit, CachePtr) == 0x08, "GFxMeshCacheLimit layout");
