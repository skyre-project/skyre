// name: GFxDrawTextManagerImpl::~GFxDrawTextManagerImpl  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.667, 2 matched callees agree; declared GFxDrawTextManagerImpl::~GFxDrawTextManagerImpl(void))
#include "types/GVClass_141a9ca20.h"
#include "types/ScaleformMovieLoadState.h"
#include "types/GMemoryHeap.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_141180870_uintptr_t: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141180870_uintptr_t {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}

extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" void GFxResource_Release_07fb0(void** self);  // 140d07fb0
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" void GFxDisplayContext_dtor(void* p);  // 140def990
extern "C" char DAT_141a9ca20[];
extern "C" char DAT_141a9ca28[];
extern "C" char DAT_141a2a6e0[];
extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_141180870(GVClass_141a9ca20* self) {
    ScaleformMovieLoadState* unk18 = self->loadState;
    *(void**)self = GFxDrawTextImpl_vftable;
    self->unk10 = GFxDrawTextImpl_vftable_2;
    if (unk18) {
        void* unk368 = unk18->unk368;
        if (unk368)
            RefCountImpl_Release(unk368);
        if (_InterlockedExchangeAdd((volatile long*)&((Struct_141180870_uintptr_t*)(unk18->taggedText & ~(uintptr_t)3))->refCount[0], -1) == 1)
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)((uintptr_t)unk18->taggedText & ~(uintptr_t)3));
        void* unk328 = unk18->unk328;
        if (unk328)
            RefCountImpl_Release(unk328);
        GFxDisplayContext_dtor(unk18->unk30);
        void* unk28 = unk18->unk28;
        if (unk28)
            RefCountImpl_Release(unk28);
        void* unk20 = unk18->unk20;
        if (unk20)
            GRefCountNTSImpl_Release(unk20);
        void* ntsRef = unk18->unk18;
        if (ntsRef)
            GRefCountNTSImpl_Release(ntsRef);
        void* unk10 = unk18->unk10;
        if (unk10)
            GRefCountNTSImpl_Release(unk10);
        void* unk08 = unk18->unk08;
        if (unk08)
            GFxResource_Release_07fb0((void**)unk08);
        void* unk00 = unk18->unk00;
        if (unk00)
            RefCountImpl_Release(unk00);
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, unk18);
    }
    if (self->unk28)
        (*(void (**)(void*))(*(char**)self->heap + 0x40))(self->heap);
    self->unk10 = GFxStateBag_vftable;
    GRefCountImplCore_dtor_f3100((void**)self);
}
