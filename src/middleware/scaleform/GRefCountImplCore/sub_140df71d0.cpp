// name: GFxLoadStates::GFxLoadStates  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.845, 2 matched callees agree; declared GFxLoadStates::GFxLoadStates(GFxLoaderImpl *,GFxStateBag *,GFxMovieDefBindStates *))
// locals: src: GUESS (confidence: medium) (named from their use)
// Scaleform GFx object constructor (GRefCountImplCore-derived, 0x98 bytes): ref-count 1, takes a reference on
// the source object a2 and its member (+0x30), allocates the 0x58-byte child (from a4 if given, else from the
// context a3 or a2+0x10), and caches nine ref-counted members obtained through a3's vtable slot +0x18.
#include "types/GFxLoaderImpl.h"
#include "types/GMemoryHeap.h"
#include "types/GFxLoadStates.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" char DAT_1418ef390[];
extern "C" char DAT_141a3c2f8[];
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void GString_ctor_fc9d0(void* p);  // 140cfc9d0
extern "C" void RefCountImpl_AddRef(void* p);  // 140cf31e0: add ref
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250: release
extern "C" long long GFxMovieDefBindStates_ctor_f7780(void* mem, void* ctx);  // 140df7780
extern "C" long long GFxMovieDefBindStates_ctor_f75d0(void* mem, void* src);  // 140df75d0

namespace {
static __forceinline void SetRef(long long* slot, long long p) {
    if (p)
        RefCountImpl_AddRef((void*)p);
    long long old = *slot;
    if (old)
        RefCountImpl_Release((void*)old);
    *slot = p;
}
static __forceinline void SetFromFactory(long long* slot, long long a3, int id) {
    long long p = (*(long long (**)(long long, int))(*(char**)a3 + 0x18))(a3, id);
    SetRef(slot, p);
    if (p)
        RefCountImpl_Release((void*)p);
}
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" GFxLoadStates* sub_140df71d0(GFxLoadStates* self, GFxLoaderImpl* ploader, long long pstates, long long pbindStates) {
    long long movieDefBindStates = 0;
    *(void**)self = GRefCountImplCore_vftable;
    *(int*)((long long*)self + 1) = 1;
    _ReadWriteBarrier();
    *(void**)self = GFxLoadStates_vftable;
    ((long long*)self)[2] = 0;
    ((long long*)self)[3] = 0;
    ((long long*)self)[4] = 0;
    ((long long*)self)[5] = 0;
    ((long long*)self)[6] = 0;
    ((long long*)self)[7] = 0;
    ((long long*)self)[8] = 0;
    ((long long*)self)[9] = 0;
    ((long long*)self)[10] = 0;
    ((long long*)self)[11] = 0;
    ((long long*)self)[12] = 0;
    ((long long*)self)[13] = 0;
    GString_ctor_fc9d0(&self->RelativePath);
    *(char*)((long long*)self + 15) = 0;
    ((long long*)self)[16] = 0;
    ((long long*)self)[17] = 0;
    ((long long*)self)[18] = 0;
    if (ploader)
        RefCountImpl_AddRef(ploader);
    long long oldBindStates = ((long long*)self)[13];
    if (oldBindStates)
        RefCountImpl_Release((void*)oldBindStates);
    ((long long*)self)[13] = (long long)ploader;
    long long weakResourceLib = (long long)ploader->pWeakResourceLib;
    if (weakResourceLib)
        RefCountImpl_AddRef((void*)weakResourceLib);
    long long oldParentStates = ((long long*)self)[12];
    if (oldParentStates)
        RefCountImpl_Release((void*)oldParentStates);
    ((long long*)self)[12] = weakResourceLib;
    if (!pstates)
        pstates = (long long)&ploader->unk10;
    long long bindStatesMem = (long long)GMemory_pGlobalHeap->vtbl->Alloc_A(GMemory_pGlobalHeap, 0x58, 0);
    if (pbindStates) {
        if (bindStatesMem)
            movieDefBindStates = GFxMovieDefBindStates_ctor_f75d0((void*)bindStatesMem, (void*)pbindStates);
    } else {
        if (bindStatesMem)
            movieDefBindStates = GFxMovieDefBindStates_ctor_f7780((void*)bindStatesMem, (void*)pstates);
    }
    long long oldBindData = ((long long*)self)[2];
    if (oldBindData)
        RefCountImpl_Release((void*)oldBindData);
    ((long long*)self)[2] = movieDefBindStates;
    SetFromFactory((long long*)&self->pLog, pstates, 4);
    SetFromFactory((long long*)&self->pParseControl, pstates, 0xD);
    SetFromFactory((long long*)&self->pProgressHandler, pstates, 0xE);
    SetFromFactory((long long*)&self->pFontCacheManager, pstates, 0x12);
    SetFromFactory((long long*)&self->pTaskManager, pstates, 0x17);
    SetFromFactory((long long*)&self->pRenderConfig, pstates, 1);
    SetFromFactory((long long*)&self->pJpegSupport, pstates, 0x1D);
    SetFromFactory((long long*)&self->pZlibSupport, pstates, 0x1E);
    SetFromFactory((long long*)&self->pPNGSupport, pstates, 0x21);
    return self;
}
