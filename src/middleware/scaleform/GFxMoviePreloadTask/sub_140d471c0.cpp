// name: GFxMoviePreloadTask::Execute  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.828, 7 matched callees agree; declared void GFxMoviePreloadTask::Execute(void))
// sub_140d471c0: resolve resource from primary or fallback path and mark initialized
#include "types/GString__DataDesc.h"
#include "types/GMemoryHeap.h"
#include "types/GFxMoviePreloadTask.h"
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" unsigned long long* GString_ctor_fc640(unsigned long long* self /* src: GUESS (high) */, unsigned long long* src /* src: GUESS (high) */);  // 140cfc640
extern "C" unsigned long long GString_GetLength(unsigned long long* str /* src: GUESS (high) */);  // 140cfeb40
extern "C" void GFxResource_Release_07fb0(void** handle /* src: GUESS (medium) */);  // 140d07fb0
extern "C" void* GFxLoaderImpl_CreateMovie_LoadState_f4840(void* resourceRoot /* src: GUESS (medium) */, void* pathDesc /* src: GUESS (medium) */, unsigned int priority /* src: GUESS (medium) */, void* arg4 /* src: GUESS (low) */, void* arg5 /* src: GUESS (low) */);  // 140df4840
extern "C" void* DAT_143275ae0;

namespace {
struct PathDesc {
    int type;
    int pad;
    unsigned long long s1;
    unsigned long long s2;
};

// Releases one refcounted string handle; frees via the heap vtable when the last ref drops.
__forceinline void ReleaseStr(unsigned long long s /* src: GUESS (high) */) {
    char* p = (char*)(s & ~3ULL);  // low bits are tag flags, not part of the pointer
    if (_InterlockedExchangeAdd(&((GString__DataDesc*)p)->RefCount, -1) == 1) {
        void* heap = GMemory_pGlobalHeap;  // src: GUESS (medium)
        ((GMemoryHeap*)heap)->vtbl->Free((GMemoryHeap*)heap, p);
    }
}
}  // namespace

extern "C" void sub_140d471c0(GFxMoviePreloadTask* self /* src: GUESS (high) */) {
    if (GString_GetLength((unsigned long long*)&(self->UrlStrGfx))) {
        PathDesc desc1;  // src: GUESS (medium)
        desc1.type = 3;
        GString_ctor_fc640(&desc1.s1, (unsigned long long*)&(self->UrlStrGfx));
        GString_ctor_fc640(&desc1.s2, (unsigned long long*)&(self->Level0Path));
        void* res = GFxLoaderImpl_CreateMovie_LoadState_f4840((self->pLoadStates), &desc1, self->LoadFlags, nullptr, nullptr);  // src: GUESS (medium)
        void** old = (void**)self->pDefImpl;  // src: GUESS (medium)
        if (old)
            GFxResource_Release_07fb0(old);
        *(void**)&self->pDefImpl = res;
        ReleaseStr(desc1.s2);
        ReleaseStr(desc1.s1);
    }
    if (!self->pDefImpl) {
        PathDesc desc2;  // src: GUESS (medium)
        desc2.type = 3;
        GString_ctor_fc640(&desc2.s1, (unsigned long long*)&self->Url);
        GString_ctor_fc640(&desc2.s2, (unsigned long long*)&(self->Level0Path));
        void* res = GFxLoaderImpl_CreateMovie_LoadState_f4840((self->pLoadStates), &desc2, self->LoadFlags, nullptr, nullptr);  // src: GUESS (medium)
        void** old = (void**)self->pDefImpl;  // src: GUESS (medium)
        if (old)
            GFxResource_Release_07fb0(old);
        *(void**)&self->pDefImpl = res;
        ReleaseStr(desc2.s2);
        ReleaseStr(desc2.s1);
    }
    self->Done = 1;  // done flag; no header member at 0x48
}
