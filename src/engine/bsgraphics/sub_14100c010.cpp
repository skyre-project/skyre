// name: BSSkinPartitionBuffer::DecRef  // src: GUESS (confidence: low) (atomic decrement at obj+0x18, frees at zero with size 0x30; callers are the BSTriShape dtor and skin)
#include "public_slots.h"
#include "types/SkinPartitionIndexBuffer.h"
#include <intrin.h>
// Refcounted object release: drop refcount; on last ref, release owned subobjects and tail-free with size 0x30.
extern "C" void MemoryManager_Free_0bac0(void* p);  // 14010bac0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" unsigned sub_14100c010(void* ctx /* src: GUESS (low) */, SkinPartitionIndexBuffer* obj /* src: GUESS (medium) */) {
    (void)ctx;
    unsigned refCount = _InterlockedExchangeAdd((volatile long*)&obj->refCount, -1);  // src: GUESS (medium)
    if (refCount == 1 && obj) {
        char* ownedA = (char*)obj->indexBuffer;  // src: GUESS (medium)
        if (ownedA)
            ((void (*)(void*))(*(IUnknown_vtbl**)ownedA)->Release)(ownedA);
        char* ownedB = (char*)obj->vtable;  // src: GUESS (medium)
        if (ownedB)
            ((void (*)(void*))(*(IUnknown_vtbl**)ownedB)->Release)(ownedB);
        void* subA = obj->data;  // src: GUESS (medium)
        if (subA)
            MemoryManager_Free_0bac0(subA);
        subA = obj->indexData;
        if (subA)
            MemoryManager_Free_0bac0(subA);
        return ((unsigned (*)(char*, unsigned))operator_delete_sized)((char*)obj, 0x30);
    }
    return refCount;  // src: GUESS (low)
}
