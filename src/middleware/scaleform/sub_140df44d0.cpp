// name: GFxLoaderImpl::CreateMovie  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.723, 1 matched callees agree; declared GFxMovieDef * GFxLoaderImpl::CreateMovie(char const *,unsigned int,unsigned __int64))
// locals: src: GUESS (confidence: medium) (named from their use)
// Allocates a 0x98-byte node via the singleton, initialises it, runs the lookup and releases two refcounted strings.
// sweep1: v12/v13/v14 are ONE 0x18-byte frame object at [rsp+0x30] {int; GString @+8; GString @+0x10}:
// sub_140cfc860 builds the string at +8, sub_140cfc9d0 the one at +0x10, and sub_140df4840 receives &obj
// (and passes it on to sub_140df8700, which reads the strings through it). Ours had three independent locals.
#include "types/GString__DataDesc.h"
#include "types/GFxLoaderImpl.h"
#include "types/GMemoryHeap.h"
#include "types/GFxLoadStates.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void* GString_ctor_fc860(void** out, const char* str);  // 140cfc860
extern "C" void GString_ctor_fc9d0(void** p);  // 140cfc9d0
extern "C" GFxLoadStates* GFxLoadStates_ctor_f71d0(void* obj, void* ploader, long long, long long);  // 140df71d0
extern "C" void RefCountImpl_Release(void* obj);  // 140cf3250
extern "C" void* GFxLoaderImpl_CreateMovie_LoadState_f4840(GFxLoadStates* obj, void* out, int flags, int zero, void* memoryArena);  // 140df4840

namespace {
struct LookupArg {  // retail [rsp+0x30]
    int v12;                            // +0x00
    int pad;                            // +0x04
    void* v13;                          // +0x08  string node (low 2 bits flags)
    void* v14;                          // +0x10  string node
};
static_assert(sizeof(LookupArg) == 0x18, "LookupArg size");
}

extern "C" void* sub_140df44d0(GFxLoaderImpl* self, const char* str /* src: GUESS (medium) */, int loadConstants, void* memoryArena) {
    void* memory = GMemory_pGlobalHeap->vtbl->Alloc_A(GMemory_pGlobalHeap, 0x98, 0);
    void* movie = 0;
    GFxLoadStates* loadStates;
    if (memory)
        loadStates = GFxLoadStates_ctor_f71d0(memory, self, 0, 0);
    else
        loadStates = 0;
    if (loadConstants & 0x40)
        loadStates->ThreadedLoading = 1;
    if (loadStates->pWeakResourceLib) {
        LookupArg o;
        o.v12 = 0;
        GString_ctor_fc860(&o.v13, str);
        GString_ctor_fc9d0(&o.v14);
        movie = GFxLoaderImpl_CreateMovie_LoadState_f4840(loadStates, &o, loadConstants, 0, memoryArena);
        if (_InterlockedExchangeAdd(&((GString__DataDesc*)((unsigned long long)o.v14 & ~3ULL))->RefCount, -1) == 1)
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)((unsigned long long)o.v14 & ~3ULL));
        if (_InterlockedExchangeAdd(&((GString__DataDesc*)((unsigned long long)o.v13 & ~3ULL))->RefCount, -1) == 1)
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)((unsigned long long)o.v13 & ~3ULL));
    }
    RefCountImpl_Release(loadStates);
    return movie;
}
