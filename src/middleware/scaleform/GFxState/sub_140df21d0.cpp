// name: GFxMeshCache::SetMemLimit  // src: SCALEFORM_SDK (identical code 1.000; declared void GFxMeshCache::SetMemLimit(unsigned __int64))
// sub_140df21d0: store arg and self into object, virtual-call slot 0x28 then tail-call slot 0x30 on member at +0x10.
#include "types/GMemoryHeap.h"
#include "types/GFxMeshCache.h"

extern "C" void* sub_140df21d0(GFxMeshCache* cache /* src: GUESS (high) */, void* limit /* src: GUESS (high) */) {
    cache->MemLimit = limit;
    cache->LimHandler_CachePtr = cache;
    cache->pHeap->vtbl->SetLimitHandler(cache->pHeap, &cache->LimHandler);
    return ((void* (*)(void*, void*))cache->pHeap->vtbl->SetLimit)(cache->pHeap, cache->MemLimit);
}
