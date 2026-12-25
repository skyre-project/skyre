// name: GFxMeshCache::SetMemLimit  // src: SCALEFORM_SDK (identical code 1.000; declared void GFxMeshCache::SetMemLimit(unsigned __int64))
// sub_140df21d0: store arg and self into object, virtual-call slot 0x28 then tail-call slot 0x30 on member at +0x10.
#include "types/GMemoryHeap.h"
#include "types/GFxMeshCache.h"

extern "C" void* sub_140df21d0(GFxMeshCache* a1, void* a2) {
    a1->MemLimit = a2;
    a1->LimHandler_CachePtr = a1;
    a1->pHeap->vtbl->SetLimitHandler(a1->pHeap, &a1->LimHandler);
    return ((void* (*)(void*, void*))a1->pHeap->vtbl->SetLimit)(a1->pHeap, a1->MemLimit);
}
