// name: GFxResourceLib::`scalar deleting destructor'_140d07380  // src: GUESS (confidence: medium) (tells the weak library that the strong one is gone, drops it, destroys the base and frees the object by the flags)
// locals: src: GUESS (confidence: medium) (named from their use)
// Deleting dtor for vtable 0x141a27a10 object: tears down +0x10 child, marks/frees +0x18 array, base dtor, optional free.
#include "types/GMemoryHeap.h"
#include "types/GFxResourceLib.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d07380_reloadedPinSet: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d07380_reloadedPinSet {
    unsigned char _pad_0[0x10];
    long long nextInChain;  // 10  src: GUESS (low)
};
}

namespace {
// Struct_140d07380_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d07380_v4 {
    unsigned char _pad_0[0x8];
    long long hashMask;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d07380_v4) == 0x10, "Struct_140d07380_v4 layout");
}
extern "C" char DAT_141a27a10[];
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void GFxResourceWeakLib_UnpinAll(void*);  // 140d081f0
extern "C" void RefCountImpl_Release(void*);  // 140cf3250
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" void crt_global_delete();  // 141177a80

extern "C" void** sub_140d07380(GFxResourceLib* self, char flags) {
    *(void**)self = GFxResourceLib_vftable;
    if (self->pWeakLib) {
        GFxResourceWeakLib_UnpinAll(self->pWeakLib);
        RefCountImpl_Release(self->pWeakLib);
    }
    Struct_140d07380_v4* pinSet = (Struct_140d07380_v4*)self->PinSet;
    if (pinSet) {
        long long offset = 0;
        long long remaining = pinSet->hashMask + 1;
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
    if ((flags & 1) != 0) {
        if ((flags & 4) == 0) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self);
            return (void**)self;
        }
        ((void (*)(void**, int))crt_global_delete)((void**)self, 0x28);
    }
    return (void**)self;
}
