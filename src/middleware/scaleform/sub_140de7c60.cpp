// name: FuncTreeItem::`scalar deleting destructor'  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.800; declared void * FuncTreeItem::`scalar deleting destructor'(unsigned int))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/GMemoryHeap.h"
#include "types/GVClass_141a3b338.h"
#include "global_names.h"  // global names
extern "C" void RefCountImpl_Release(void* a);  // 140cf3250
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" void crt_global_delete();  // 141177a80
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void** sub_140de7c60(GVClass_141a3b338* self, char flags) {
    long long n = (long long)self->unk38;
    void** childSlot = (void**)(&((unsigned long long*)self->unk30)[n - 1]);
    if (n) {
        do {
            if (*childSlot)
                RefCountImpl_Release(*childSlot);
            childSlot--;
            n--;
        } while (n);
    }
    void* arr = self->unk30;
    GMemoryHeap* obj = GMemory_pGlobalHeap;
    obj->vtbl->Free(obj, arr);
    GRefCountImplCore_dtor_f3100((void**)self);
    if (flags & 1) {
        if (flags & 4) {
            ((void (*)(void**, unsigned int))crt_global_delete)((void**)self, 0x48);
        } else {
            obj = GMemory_pGlobalHeap;
            obj->vtbl->Free(obj, (void**)self);
        }
    }
    return (void**)self;
}
