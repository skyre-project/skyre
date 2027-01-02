// name: GFxMeshCache::extrudeLRU  // src: SCALEFORM_SDK (identical code 1.000, 1 matched callees agree; declared void GFxMeshCache::extrudeLRU(void))
// sub_140df23c0: if list at +0x70 is non-empty and head->owner->[+0x1d]==0, call sub_140df22c0(this,head) and ++[+0xec].
#include "types/GFxMeshCache.h"
#include "types/GFxCachedMeshSet.h"

extern "C" void* GFxMeshCache_deleteMeshSet(void* self, void* node);  // 140df22c0

extern "C" void* sub_140df23c0(GFxMeshCache* self) {
    void* result = &self->CacheQueue;
    if ((char*)self->cacheQueueTail != (char*)&self->CacheQueue) {
        GFxCachedMeshSet* cachedMeshSet = (GFxCachedMeshSet*)self->cacheQueueTail;
        char* p = (char*)cachedMeshSet->pMeshSet;
        result = p;
        if (!p[0x1d]) {
            result = GFxMeshCache_deleteMeshSet(self, cachedMeshSet);
            ++self->MeshThrashing;
        }
    }
    return result;
}
