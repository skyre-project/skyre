// name: GAutoPtr<GFxDrawTextImpl::UserRendererData>::~GAutoPtr  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.894; declared GAutoPtr<GFxDrawTextImpl::UserRendererData>::~GAutoPtr<GFxDrawTextImpl::UserRendererData>(void))
#include <intrin.h>
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_1411807e0_ptr_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411807e0_ptr_slot {
    void* stringData;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1411807e0_ptr_slot) == 0x8, "Struct_1411807e0_ptr_slot layout");
}

namespace {
// Struct_1411807e0_handle: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411807e0_handle {
    void* slot;                        // 00  src: GUESS (medium)
    char isOwned;                         // 08  src: GUESS (medium)
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_1411807e0_handle) == 0x10, "Struct_1411807e0_handle layout");
}
// sub_1411807e0: release a refcounted handle at a1 (ptr at +0, owned flag at +8)
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" long long sub_1411807e0(Struct_1411807e0_handle* handle /* src: GUESS (medium) */) {
    Struct_1411807e0_ptr_slot* ptr_slot = (Struct_1411807e0_ptr_slot*)handle->slot;  // src: GUESS (medium)
    long long ret;  // src: GUESS (low)
    if (ptr_slot) {
        if (handle->isOwned) {
            // owned flag set: drop the refcount on the pointed-to object
            handle->isOwned = 0;
            if (_InterlockedExchangeAdd(
                    (volatile long*)(((uintptr_t)ptr_slot->stringData & ~(uintptr_t)3) + 8), -1) == 1)
                GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)((uintptr_t)ptr_slot->stringData & ~(uintptr_t)3));
            ret = ((long long (*)(void*, void**))GMemory_pGlobalHeap->vtbl->Free)(GMemory_pGlobalHeap, (void**)ptr_slot);
        }
        handle->slot = 0;
        handle->isOwned = 0;
    } else {
        // no pointer held: only the owned flag needs clearing
        handle->isOwned = 0;
    }
    return ret;  // src: GUESS (low)
}
