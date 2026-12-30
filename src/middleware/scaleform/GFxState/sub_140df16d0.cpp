// name: GFxMeshCacheManager::`scalar deleting destructor'  // src: GUESS (confidence: low) (sets the vtable 141a3bc70, drops caches and limit handler, then frees the object by the flags)
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140df16d0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140df16d0_self {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    void* unk18;                        // 18
    void* unk20;                        // 20
    void* unk28;                        // 28
    void* meshCache;                        // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_140df16d0_self) == 0x38, "Struct_140df16d0_self layout");
}
extern "C" void ListNode_Remove(void* p);  // 140d6e8b0
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" void crt_global_delete();  // 141177a80
extern "C" char DAT_141a3bc70[];
extern "C" char DAT_141a9a998[];
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void* sub_140df16d0(Struct_140df16d0_self* manager /* src: GUESS (high) */, char flags /* src: GUESS (medium) */) {
    Struct_140df16d0_self* self = manager;
    self->vtbl = GFxMeshCacheManager_vftable;
    void* p = self->meshCache;
    if (p) {
        ListNode_Remove(p);
        void** q = (void**)self->meshCache;
        if (q)
            (*(void (**)(void*, int))(*(char**)q))(q, 1);
    }
    GRefCountNTSImpl_Release(self->unk28);
    GRefCountNTSImpl_Release(self->unk20);
    {
        void* m = self->unk18;
        (*(void (**)(void*))(*(char**)m + 0x40))(m);
    }
    self->vtbl = GFxState_vftable;
    GRefCountImplCore_dtor_f3100((void**)manager);
    if (flags & 1) {
        if (!(flags & 4)) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, manager);
            return manager;
        }
        ((void (*)(void*, int))&crt_global_delete)(manager, 0x38);
    }
    return manager;
}
