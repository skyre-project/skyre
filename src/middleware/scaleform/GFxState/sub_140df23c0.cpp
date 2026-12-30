// name: GFxMeshCache::extrudeLRU  // src: SCALEFORM_SDK (identical code 1.000, 1 matched callees agree; declared void GFxMeshCache::extrudeLRU(void))
// sub_140df23c0: if list at +0x70 is non-empty and head->owner->[+0x1d]==0, call sub_140df22c0(this,head) and ++[+0xec].
#include "types/GFxMeshCache.h"

namespace {
// Struct_140df23c0_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140df23c0_v3 {
    unsigned char _pad_0[0x20];
    void* meshSet;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_140df23c0_v3) == 0x28, "Struct_140df23c0_v3 layout");
}
extern "C" void* GFxMeshCache_deleteMeshSet(void* self, void* node);  // 140df22c0

extern "C" void* sub_140df23c0(GFxMeshCache* self) {
    void* result = &self->CacheQueue;
    if ((char*)self->cacheQueueTail != (char*)&self->CacheQueue) {
        Struct_140df23c0_v3* cachedMeshSet = (Struct_140df23c0_v3*)self->cacheQueueTail;
        char* p = (char*)cachedMeshSet->meshSet;
        result = p;
        if (!p[0x1d]) {
            result = GFxMeshCache_deleteMeshSet(self, cachedMeshSet);
            ++self->MeshThrashing;
        }
    }
    return result;
}
