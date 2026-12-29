// name: GASRefCountCollector::`scalar deleting destructor'  // src: GUESS (confidence: medium) (the closest library function by code (stage gap, score 0.661))
// sub_140d1d710: ctor-like init of object with two vtables, then conditional release/free (flags bit0/bit2).
#include "types/GMemoryHeap.h"
#include "types/GVClass_141a28c78.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_141a28c78[];
extern "C" char DAT_141a27c18[];
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void GRefCountCollector_Collect(void* a, unsigned*);  // 140cf3f60
extern "C" void GArrayPagedBase_GRefCountBaseGC_10_5_GAllocatorPagedLH_POD_ClearAndRelease(void* a);  // 140d1ec80
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" void crt_global_delete();  // 141177a80

extern "C" void** sub_140d1d710(GVClass_141a28c78* self, char flags) {
    *(void**)self = DAT_141a28c78;
    GRefCountCollector_Collect(self, 0);
    self->unk38 = GRefCountBaseGC_323_vftable;
    GArrayPagedBase_GRefCountBaseGC_10_5_GAllocatorPagedLH_POD_ClearAndRelease((void**)self + 2);
    GRefCountImplCore_dtor_f3100((void**)self);
    if ((flags & 1) != 0) {
        if ((flags & 4) == 0) {
            void** obj = (void**)GMemory_pGlobalHeap;
            ((GMemoryHeap*)obj)->vtbl->Free((GMemoryHeap*)obj, self);
            return (void**)self;
        }
        ((void (*)(void*, unsigned))crt_global_delete)(self, 0x90);
    }
    return (void**)self;
}
