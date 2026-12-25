// GFxMeshCacheManager -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK), vtable 141a3bc70: stored by GFxMeshCacheManager::GFxMeshCacheManager, GFxMeshCacheManager::~GFxMeshCacheManager (constructor / destructor of that class by matching code) and by no unrelated class; 1 slots, as many as the library's GFxMeshCacheManager table;
// fields as its 1-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GFxMeshCache;
struct GFxRenderGen;
struct GMemoryHeap;
struct GRendererEventHandler;
struct GFxMeshCacheManager;

struct GFxMeshCacheManager_vtbl {
    /* 000 */ void* vf0;
};
static_assert(sizeof(GFxMeshCacheManager_vtbl) == 0x8, "GFxMeshCacheManager vtable");

struct GFxMeshCacheManager {
    union {
    void* __vftable;                          // 00
    const GFxMeshCacheManager_vtbl* vtbl;
    };
    int32_t RefCount;                         // 08
    unsigned char _pad_C[0x4];
    uint32_t SType;                           // 10
    unsigned char _pad_14[0x4];
    GMemoryHeap* pHeap;                       // 18
    GFxRenderGen* pRenderGen;                 // 20  // src: SCALEFORM_SDK (type)
    GFxMeshCache* pMeshCache;                 // 28  // src: SCALEFORM_SDK (type)
    GRendererEventHandler* pRenEventHandler;  // 30  // src: SCALEFORM_SDK (type)
};

static_assert(sizeof(GFxMeshCacheManager) == 0x38, "GFxMeshCacheManager layout");
static_assert(offsetof(GFxMeshCacheManager, __vftable) == 0x00, "GFxMeshCacheManager layout");
static_assert(offsetof(GFxMeshCacheManager, RefCount) == 0x08, "GFxMeshCacheManager layout");
static_assert(offsetof(GFxMeshCacheManager, SType) == 0x10, "GFxMeshCacheManager layout");
static_assert(offsetof(GFxMeshCacheManager, pHeap) == 0x18, "GFxMeshCacheManager layout");
static_assert(offsetof(GFxMeshCacheManager, pRenderGen) == 0x20, "GFxMeshCacheManager layout");
static_assert(offsetof(GFxMeshCacheManager, pMeshCache) == 0x28, "GFxMeshCacheManager layout");
static_assert(offsetof(GFxMeshCacheManager, pRenEventHandler) == 0x30, "GFxMeshCacheManager layout");
