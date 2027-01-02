// name: GFxAmpViewStats_ObjectWithName::`scalar deleting destructor'_140de7d80  // src: GUESS (confidence: low) (drops the name at +0x10, destroys the counted base and frees the object by the flags)
#include "gfx_delete.h"
#include "types/GMemoryHeap.h"
#include "engine_views.h"
#include "types/GVClass_141a3b328.h"
#include <intrin.h>
// sub_140de7d80: tagged-pointer refcount release; conditional free/dtor of a1, returns a1
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void** sub_140de7d80(GVClass_141a3b328* self, unsigned flags) {
    CountedObject* p = (CountedObject*)((uintptr_t)self->unk10 & ~(uintptr_t)3);
    if (_InterlockedExchangeAdd((volatile long*)&p->refCount, -1) == 1) {
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)((uintptr_t)self->unk10 & ~(uintptr_t)3));
    }
    GRefCountImplCore_dtor_f3100((void**)self);
    gfx::FinishDelete((void**)self, flags, 0x30);
    return (void**)self;
}
