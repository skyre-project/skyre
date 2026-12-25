// name: GFxSubImageResourceInfo::`scalar deleting destructor'  // src: GUESS (confidence: low) (drops the name and the image it holds, destroys the counted base and frees the object by the flags)
#include "types/GString__DataDesc.h"
#include "types/GMemoryHeap.h"
#include "types/GVClass_141a3c280.h"
#include <intrin.h>
#include "global_names.h"  // global names

// sub_140df7d30: release two tagged refcounted handles, call sub_140cf3100, then flag-dependent dispatch
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" void crt_global_delete();  // 141177a80
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" GVClass_141a3c280* sub_140df7d30(GVClass_141a3c280* self, char flags) {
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
    if ((flags & 1) != 0) {
        if ((flags & 4) == 0) {
            void* g = GMemory_pGlobalHeap;
            ((GMemoryHeap*)g)->vtbl->Free((GMemoryHeap*)g, self);
            return self;
        }
        ((void (*)(void*, int))crt_global_delete)(self, 0x40);
    }
    return self;
}
