// name: GFxResourceLib::`scalar deleting destructor'_140d07380  // src: GUESS (confidence: medium) (tells the weak library that the strong one is gone, drops it, destroys the base and frees the object by the flags)
// locals: src: GUESS (confidence: medium) (named from their use)
// Deleting dtor for vtable 0x141a27a10 object: tears down +0x10 child, marks/frees +0x18 array, base dtor, optional free.
#include "gfx_delete.h"
#include "types/GMemoryHeap.h"
#include "types/GHashSetBase__TableType.h"
#include "types/GFxResourceLib.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d07380_reloadedPinSet: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d07380_reloadedPinSet {
    unsigned char _pad_0[0x10];
    long long nextInChain;  // 10  src: GUESS (low)
};
}

extern "C" char DAT_141a27a10[];
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void GFxResourceWeakLib_UnpinAll(void*);  // 140d081f0
extern "C" void RefCountImpl_Release(void*);  // 140cf3250
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100

extern "C" void** sub_140d07380(GFxResourceLib* self, unsigned flags) {
    *(void**)self = GFxResourceLib_vftable;
    if (self->pWeakLib) {
        GFxResourceWeakLib_UnpinAll(self->pWeakLib);
        RefCountImpl_Release(self->pWeakLib);
    }
    GHashSetBase__TableType* pinSet = (GHashSetBase__TableType*)self->PinSet;
    if (pinSet) {
        long long offset = 0;
        long long remaining = (long long)pinSet->SizeMask + 1;
        do {
            char* reloadedPinSet = (char*)self->PinSet;
            if (((Struct_140d07380_reloadedPinSet*)((char*)reloadedPinSet + offset))->nextInChain != -2)
                *(long long*)(reloadedPinSet + offset + 0x10) = -2;
            offset += 0x10;
            --remaining;
        } while (remaining);
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self->PinSet);
        self->PinSet = 0;
    }
    GRefCountImplCore_dtor_f3100((void**)self);
    gfx::FinishDelete((void**)self, flags, 0x28);
    return (void**)self;
}
