// name: GFxMeshCacheLimit::OnExceedLimit  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.787, 1 matched callees agree; declared bool GFxMeshCacheLimit::OnExceedLimit(GMemoryHeap *,unsigned __int64))
// The heap asks for room for another `size` bytes. Throws away meshes that have not been used for a while; if that is not enough, the heap may
// grow. The result is always true, the heap tries again then.
#include "gfx_text.h"
#include "types/GFxMeshCacheLimit.h"

namespace {
struct MeshSet {  // GFxMeshSet
    char unk00[0x1D];                   // 00
    bool isLocked;                      // 1D  src: GUESS (confidence: medium) (it has been used in this frame)
};
struct CacheNode {  // GFxMeshCache::CacheNode
    CacheNode* prev;                    // 00
    CacheNode* next;                    // 08
    char unk10[0x10];                   // 10
    MeshSet* meshSet;                   // 20
};
struct ListRoot {
    CacheNode* prev;                    // 00
    CacheNode* next;                    // 08
};
struct MeshCache {  // GFxMeshCache
    char unk00[0x70];                   // 00
    ListRoot lruList;                   // 70  the mesh that has not been used for the longest time comes first
    char unk80[0x6C];                   // 80
    unsigned numDeleted;                // EC  src: GUESS (confidence: medium)
};
static_assert(offsetof(CacheNode, meshSet) == 0x20 && offsetof(MeshCache, lruList) == 0x70 && offsetof(MeshCache, numDeleted) == 0xEC,
              "GFxMeshCache layout");

constexpr size_t kHeapLimit = 0x60;  // in GMemoryHeap
}  // namespace

extern "C" void GFxMeshCache_deleteMeshSet(MeshCache* cache, CacheNode* node);  // 140df22c0: deleteMeshSet

static __forceinline size_t UsedSpace(GMemoryHeap* heap) {
    return ((size_t (*)(GMemoryHeap*))(*(GMemoryHeap_vtbl**)heap)->GetUsedSpace)(heap);
}
static __forceinline void DeleteOldestMesh(MeshCache* cache) {
    CacheNode* oldest = cache->lruList.next;
    if (oldest == (CacheNode*)&cache->lruList || oldest->meshSet->isLocked)
        return;
    GFxMeshCache_deleteMeshSet(cache, oldest);
    ++cache->numDeleted;
}

extern "C" bool sub_140df2090(const GFxMeshCacheLimit* self, GMemoryHeap* heap, size_t size) {
    const size_t usedAtStart = UsedSpace(heap);
    size_t usedBefore, usedNow;
    do {
        usedBefore = UsedSpace(heap);
        DeleteOldestMesh((MeshCache*)self->CachePtr);
        usedNow = UsedSpace(heap);
    } while (usedNow < usedBefore && usedNow + size > usedAtStart);

    if (usedNow + size > usedAtStart) {
        using SetLimit = void (*)(GMemoryHeap*, size_t);
        ((SetLimit)(*(GMemoryHeap_vtbl**)heap)->SetLimit)(heap, *(const size_t*)((const char*)heap + kHeapLimit) + size);
    }
    return true;
}
