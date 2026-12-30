// name: GFxResourceLib::~GFxResourceLib  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.757, 1 matched callees agree; declared GFxResourceLib::~GFxResourceLib(void))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d06c60: vptr reset, release a1[2], mark a1[3] table slots as -2, virtual release of global, tail-call sub_140cf3100.
#include "types/Struct_140d06c60.h"
#include "types/GMemoryHeap.h"
#include "types/GFxResourceLib.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d06c60_reloadedPinSet: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d06c60_reloadedPinSet {
    unsigned char _pad_0[0x10];
    long long nextInChain;  // 10  src: GUESS (low)
};
}
extern "C" char DAT_141a27a10[];
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void GFxResourceWeakLib_UnpinAll(void* p);  // 140d081f0
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100

extern "C" void sub_140d06c60(GFxResourceLib* self) {
    ((void**)self)[0] = GFxResourceLib_vftable;
    if (self->pWeakLib) {
        GFxResourceWeakLib_UnpinAll(self->pWeakLib);
        RefCountImpl_Release(self->pWeakLib);
    }
    Struct_140d06c60* pinSet = (Struct_140d06c60*)self->PinSet;
    if (pinSet) {
        long long offset = 0;
        long long remaining = (long long)pinSet->unk08 + 1;
        do {
            char* reloadedPinSet = (char*)self->PinSet;
            if (((Struct_140d06c60_reloadedPinSet*)((char*)reloadedPinSet + offset))->nextInChain != (long long)-2)
                *(long long*)(offset + reloadedPinSet + 0x10) = -2;
            offset += 0x10;
            --remaining;
        } while (remaining);
        GMemoryHeap* obj = GMemory_pGlobalHeap;
        obj->vtbl->Free(obj, self->PinSet);
        self->PinSet = 0;
    }
    GRefCountImplCore_dtor_f3100((void**)self);
}
