// name: GFxAmpViewStats_ObjectWithName::`scalar deleting destructor'_140de7e60  // src: GUESS (confidence: low) (drops the name it holds, destroys the counted base and frees the object by the flags)
#include "types/GString__DataDesc.h"
#include "types/GMemoryHeap.h"
#include "types/GVClass_141a3b348.h"
#include <intrin.h>
#include "global_names.h"  // global names

// deleting-destructor style: release refcounted payload, run base dtor, optionally free self
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" void crt_global_delete(void* p, unsigned n);  // 141177a80
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" GVClass_141a3b348* sub_140de7e60(GVClass_141a3b348* self, unsigned flags) {
    GString__DataDesc* obj = (GString__DataDesc*)((unsigned long long)self->unk10 & ~3ULL);
    if (_InterlockedExchangeAdd((volatile long*)(int*)&obj->RefCount, -1) == 1) {
        void* mm = GMemory_pGlobalHeap;
        ((GMemoryHeap*)mm)->vtbl->Free((GMemoryHeap*)mm, obj);
    }
    GRefCountImplCore_dtor_f3100((void**)self);
    if (flags & 1) {
        if (!(flags & 4)) {
            void* mm = GMemory_pGlobalHeap;
            ((GMemoryHeap*)mm)->vtbl->Free((GMemoryHeap*)mm, self);
            return self;
        }
        crt_global_delete(self, 0x20);
    }
    return self;
}
