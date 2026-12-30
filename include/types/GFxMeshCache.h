// GFxMeshCache -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): the name (retail functions matched to the class's methods);
// fields as the 6 retail functions matched to its methods and to functions declared with it access it (unk<offset>), sizeof is the known prefix.
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GFxCachedMeshSetBag;
struct GMemoryHeap;

struct GFxMeshCache {
    unsigned char _pad_0[0x10];
    GMemoryHeap* pHeap;                       // 10  // src: SCALEFORM_SDK (type)
    void* MemLimit;                           // 18  // src: SCALEFORM_SDK +0x18 (old: unk18)
    void* LimHandler;                         // 20  // src: SCALEFORM_SDK +0x20 (old: unk20)
    GFxMeshCache* LimHandler_CachePtr;        // 28  // src: SCALEFORM_SDK +0x28 (old: unk28)
    int32_t NumMeshes;                        // 30  // src: SCALEFORM_SDK +0x30 (old: unk30)
    int32_t NumStrokes;                       // 34  // src: SCALEFORM_SDK +0x34 (old: unk34)
    void* firstMeshSetPage;                   // 38  // src: GUESS (confidence: medium) (first page of cached mesh sets, freed along the page chain)
    void* lastMeshSetPage;                    // 40  // src: GUESS (confidence: medium) (new pages are chained behind it, new sets come from it)
    uint32_t meshSetPageUsed;                 // 48  // src: GUESS (confidence: medium) (entries used in the last page, new page when full)
    unsigned char _pad_4C[0x4];
    void* freeMeshSets;                       // 50  // src: GUESS (confidence: medium) (deleted mesh sets are pushed here and reused)
    void* unk58;                              // 58
    void* FrameQueue;                         // 60  // src: SCALEFORM_SDK +0x60 (old: unk60)
    void* frameQueueTail;                     // 68  // src: GUESS (confidence: medium) (other link of the frame queue head, drained from here)
    void* CacheQueue;                         // 70  // src: SCALEFORM_SDK +0x70 (old: unk70)
    void* cacheQueueTail;                     // 78  // src: GUESS (confidence: medium) (other link of the cache queue head, walked until the head)
    void* firstBagPage;                       // 80  // src: GUESS (confidence: medium) (first page of mesh set bags)
    void* lastBagPage;                        // 88  // src: GUESS (confidence: medium) (new bag pages are chained behind it)
    uint32_t bagPageUsed;                     // 90  // src: GUESS (confidence: medium) (bags used in the last page, new page when full)
    unsigned char _pad_94[0x4];
    void* freeBags;                           // 98  // src: GUESS (confidence: medium) (released bags are pushed here and reused)
    void* unkA0;                              // A0
    void* killList;                           // A8  // src: GUESS (confidence: medium) (bags of destroyed shapes wait here until cleared)
    void* unkB0;                              // B0
    unsigned char lock[0x8];                  // B8  // src: GUESS (confidence: medium) (entered and left as critical section)
    unsigned char _pad_C0[0x20];
    int32_t NumLockedFrames;                  // E0  // src: SCALEFORM_SDK +0xE0 (old: unkE0)
    int32_t LockedFrame;                      // E4  // src: SCALEFORM_SDK +0xE4 (old: unkE4)
    char CacheMorph;                          // E8  // src: SCALEFORM_SDK +0xE8 (old: unkE8)
    char CacheScale9Grid;                     // E9  // src: SCALEFORM_SDK +0xE9 (old: unkE9)
    unsigned char _pad_EA[0x2];
    uint32_t MeshThrashing;                   // EC  // src: SCALEFORM_SDK +0xEC (old: unkEC)
    GFxCachedMeshSetBag* pSafetyBag;          // F0  // src: SCALEFORM_SDK (type)
};

static_assert(sizeof(GFxMeshCache) == 0xF8, "GFxMeshCache layout");
static_assert(offsetof(GFxMeshCache, pHeap) == 0x10, "GFxMeshCache layout");
static_assert(offsetof(GFxMeshCache, MemLimit) == 0x18, "GFxMeshCache layout");
static_assert(offsetof(GFxMeshCache, LimHandler) == 0x20, "GFxMeshCache layout");
static_assert(offsetof(GFxMeshCache, LimHandler_CachePtr) == 0x28, "GFxMeshCache layout");
static_assert(offsetof(GFxMeshCache, NumMeshes) == 0x30, "GFxMeshCache layout");
static_assert(offsetof(GFxMeshCache, NumStrokes) == 0x34, "GFxMeshCache layout");
static_assert(offsetof(GFxMeshCache, freeMeshSets) == 0x50, "GFxMeshCache layout");
static_assert(offsetof(GFxMeshCache, FrameQueue) == 0x60, "GFxMeshCache layout");
static_assert(offsetof(GFxMeshCache, frameQueueTail) == 0x68, "GFxMeshCache layout");
static_assert(offsetof(GFxMeshCache, CacheQueue) == 0x70, "GFxMeshCache layout");
static_assert(offsetof(GFxMeshCache, cacheQueueTail) == 0x78, "GFxMeshCache layout");
static_assert(offsetof(GFxMeshCache, freeBags) == 0x98, "GFxMeshCache layout");
static_assert(offsetof(GFxMeshCache, unkB0) == 0xB0, "GFxMeshCache layout");
static_assert(offsetof(GFxMeshCache, NumLockedFrames) == 0xE0, "GFxMeshCache layout");
static_assert(offsetof(GFxMeshCache, LockedFrame) == 0xE4, "GFxMeshCache layout");
static_assert(offsetof(GFxMeshCache, CacheMorph) == 0xE8, "GFxMeshCache layout");
static_assert(offsetof(GFxMeshCache, CacheScale9Grid) == 0xE9, "GFxMeshCache layout");
static_assert(offsetof(GFxMeshCache, MeshThrashing) == 0xEC, "GFxMeshCache layout");
static_assert(offsetof(GFxMeshCache, pSafetyBag) == 0xF0, "GFxMeshCache layout");
static_assert(offsetof(GFxMeshCache, firstMeshSetPage) == 0x38, "GFxMeshCache layout");
static_assert(offsetof(GFxMeshCache, lastMeshSetPage) == 0x40, "GFxMeshCache layout");
static_assert(offsetof(GFxMeshCache, meshSetPageUsed) == 0x48, "GFxMeshCache layout");
static_assert(offsetof(GFxMeshCache, unk58) == 0x58, "GFxMeshCache layout");
static_assert(offsetof(GFxMeshCache, firstBagPage) == 0x80, "GFxMeshCache layout");
static_assert(offsetof(GFxMeshCache, lastBagPage) == 0x88, "GFxMeshCache layout");
static_assert(offsetof(GFxMeshCache, bagPageUsed) == 0x90, "GFxMeshCache layout");
static_assert(offsetof(GFxMeshCache, unkA0) == 0xA0, "GFxMeshCache layout");
static_assert(offsetof(GFxMeshCache, killList) == 0xA8, "GFxMeshCache layout");
static_assert(offsetof(GFxMeshCache, lock) == 0xB8, "GFxMeshCache layout");
