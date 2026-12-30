// name: GFxLoadStates::~GFxLoadStates  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.800, 1 matched callees agree; declared GFxLoadStates::~GFxLoadStates(void))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140df7ab0: vtable reset, release array elements and refcounted/pointer members, tail-call sub_140cf3100 (teardown).
#include "types/GFxLoaderImpl.h"
#include "types/GMemoryHeap.h"
#include "types/GFxLoadStates.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" void GFxResource_Release_07fb0(void** self);  // 140d07fb0
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250
extern "C" char DAT_141a3c2f8[];
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void sub_140df7ab0(GFxLoadStates* self) {
    ((void**)self)[0] = GFxLoadStates_vftable;
    size_t unk88 = (size_t)self->substituteFontMovieCount;
    void** substituteFont = (void**)self->SubstituteFontMovieDefs + (unk88 - 1);
    void** substituteFontMovieDefs = (void**)self->SubstituteFontMovieDefs;
    if (unk88) {
        do {
            if (*substituteFont)
                GFxResource_Release_07fb0((void**)*substituteFont);
            substituteFont--;
            --unk88;
        } while (unk88);
        substituteFontMovieDefs = (void**)self->SubstituteFontMovieDefs;
    }
    GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, substituteFontMovieDefs);
    volatile long* rc = (volatile long*)(((uintptr_t)self->RelativePath & ~(uintptr_t)3) + 8);
    if (_InterlockedExchangeAdd(rc, -1) == 1)
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (char*)rc - 8);
    GFxLoaderImpl* loaderImpl = self->pLoaderImpl;
    if (loaderImpl) RefCountImpl_Release(loaderImpl);
    void* weakResourceLib = self->pWeakResourceLib;
    if (weakResourceLib) RefCountImpl_Release(weakResourceLib);
    void* pPNGSupport = self->pPNGSupport;
    if (pPNGSupport) RefCountImpl_Release(pPNGSupport);
    void* zlibSupport = self->pZlibSupport;
    if (zlibSupport) RefCountImpl_Release(zlibSupport);
    void* jpegSupport = self->pJpegSupport;
    if (jpegSupport) RefCountImpl_Release(jpegSupport);
    void* renderConfig = self->pRenderConfig;
    if (renderConfig) RefCountImpl_Release(renderConfig);
    void* fontCacheManager = self->pFontCacheManager;
    if (fontCacheManager) RefCountImpl_Release(fontCacheManager);
    void* taskManager = self->pTaskManager;
    if (taskManager) RefCountImpl_Release(taskManager);
    void* progressHandler = self->pProgressHandler;
    if (progressHandler) RefCountImpl_Release(progressHandler);
    void* parseControl = self->pParseControl;
    if (parseControl) RefCountImpl_Release(parseControl);
    void* log = self->pLog;
    if (log) RefCountImpl_Release(log);
    void* bindStates = self->pBindStates;
    if (bindStates) RefCountImpl_Release(bindStates);
    GRefCountImplCore_dtor_f3100((void**)self);
}
