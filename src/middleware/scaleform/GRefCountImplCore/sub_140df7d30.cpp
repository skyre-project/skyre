// name: GFxSubImageResourceInfo::`scalar deleting destructor'  // src: GUESS (confidence: low) (drops the name and the image it holds, destroys the counted base and frees the object by the flags)
#include "gfx_delete.h"
#include "types/GString__DataDesc.h"
#include "types/GMemoryHeap.h"
#include "types/GVClass_141a3c280.h"
#include <intrin.h>
#include "global_names.h"  // global names

// sub_140df7d30: release two tagged refcounted handles, call sub_140cf3100, then flag-dependent dispatch
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" GVClass_141a3c280* sub_140df7d30(GVClass_141a3c280* self, unsigned flags) {
    GString__DataDesc* p = (GString__DataDesc*)((unsigned long long)self->unk38 & ~3ULL);
    if (_InterlockedExchangeAdd((volatile long*)(int*)&p->RefCount, -1) == 1) {
        void* g = GMemory_pGlobalHeap;
        ((GMemoryHeap*)g)->vtbl->Free((GMemoryHeap*)g, (void*)((unsigned long long)self->unk38 & ~3ULL));
    }
    p = (GString__DataDesc*)((unsigned long long)self->unk20 & ~3ULL);
    if (_InterlockedExchangeAdd((volatile long*)(int*)&p->RefCount, -1) == 1) {
        void* g = GMemory_pGlobalHeap;
        ((GMemoryHeap*)g)->vtbl->Free((GMemoryHeap*)g, (void*)((unsigned long long)self->unk20 & ~3ULL));
    }
    GRefCountImplCore_dtor_f3100((void**)self);
    gfx::FinishDelete(self, flags, 0x40);
    return self;
}
