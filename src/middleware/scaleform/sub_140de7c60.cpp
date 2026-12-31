// name: FuncTreeItem::`scalar deleting destructor'  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.800; declared void * FuncTreeItem::`scalar deleting destructor'(unsigned int))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "gfx_delete.h"
#include "types/GMemoryHeap.h"
#include "types/GVClass_141a3b338.h"
#include "global_names.h"  // global names
extern "C" void RefCountImpl_Release(void* a);  // 140cf3250
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void** sub_140de7c60(GVClass_141a3b338* self, unsigned flags) {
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
    gfx::FinishDelete((void**)self, flags, 0x48);
    return (void**)self;
}
