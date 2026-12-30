// name: GFxMovieDefImpl::CreateInstance  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.830; declared GFxMovieView * GFxMovieDefImpl::CreateInstance(GFxMovieDef::MemoryParams const &,bool))
// locals: src: GUESS (confidence: medium) (named from their use)
// MovieView "<name>" wrapper: builds a tagged string, invokes two vfuncs, releases the string.
#include "types/GFxMovieDefImpl__BindTaskData.h"
#include "types/GFxMovieDef__MemoryParams.h"
#include "types/GFxMovieDefImpl.h"
#include "types/GFxMovieView.h"
#include "types/GMemoryHeap.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140d7ea70_xFFFFFFFFFFFFFFFCULL: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d7ea70_xFFFFFFFFFFFFFFFCULL {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}

extern "C" void* GFxGetShortFilename(void* p);  // 140e15b70
extern "C" void Scaleform_String_ctor(unsigned long long* out, const char* a, void* b, const char* c);  // 140cfc790
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250
extern "C" char str_141a2e280[];
extern "C" char str_141b588fc[];
extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" GFxMovieView* sub_140d7ea70(GFxMovieDefImpl* self, GFxMovieDef__MemoryParams* movieDefMemoryParams, unsigned char initFirstFrame) {
    unsigned long long viewName;
    void* heapName = ((void* (*)(GFxMovieDefImpl*))(*(const GFxMovieDefImpl_vtbl**)self)->vfC)(self);
    void* viewHeap = GFxGetShortFilename(heapName);
    Scaleform_String_ctor(&viewName, str_MovieView, viewHeap, str_141b588fc);
    GFxMovieDefImpl* p = self;
    void* viewRoot = ((void* (*)(GFxMovieDefImpl*, unsigned long long, long long, bool))(*(const GFxMovieDefImpl_vtbl**)self)->vf16)(self, (viewName & 0xFFFFFFFFFFFFFFFCULL) + 0xC, (long long)movieDefMemoryParams, (p->pBindData->LoadFlags & 0x10000000) != 0);
    void* viewObj = ((void* (*)(GFxMovieDefImpl*, void*, unsigned char))(*(const GFxMovieDefImpl_vtbl**)self)->vf17)(self, viewRoot, initFirstFrame);
    RefCountImpl_Release(viewRoot);
    if (_InterlockedExchangeAdd((volatile long*)&((Struct_140d7ea70_xFFFFFFFFFFFFFFFCULL*)(viewName & 0xFFFFFFFFFFFFFFFCULL))->refCount[0], -1) == 1)
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)(viewName & 0xFFFFFFFFFFFFFFFCULL));
    return (GFxMovieView*)viewObj;
}
