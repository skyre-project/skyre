// name: GFxMovieRoot::ProcessLoadXML  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.739, 3 matched callees agree; declared void GFxMovieRoot::ProcessLoadXML(GFxLoadQueueEntry *,GFxLoadStates *,GString const &))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/GString__DataDesc.h"
#include "types/GFxMovieDefBindStates.h"
#include "types/GString.h"
#include "types/GFxSprite.h"
#include "types/GMemoryHeap.h"
#include "types/Struct_140d3f930.h"
#include "types/GFxLoadStates.h"
#include "types/GFxMovieRoot.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_relref_ULL: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_relref_ULL {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_140d4ee50_a2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d4ee50_a2 {
    unsigned char _pad_0[0x78];
    unsigned char targetValue[0x8];  // 78  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d4ee50_a2) == 0x80, "Struct_140d4ee50_a2 layout");
}
// sub_140d4ee50: resolve two refcounted handles, dispatch via a2+0x98 vtable, then release all handles.
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" unsigned long long GString_ctor_fc640(unsigned long long* self, unsigned long long* src);  // 140cfc640
extern "C" void** GString_ctor_fc860(void** out, const char* str);  // 140cfc860
extern "C" unsigned long long GString_GetLength(unsigned long long* p);  // 140cfeb40
extern "C" long long GASValue_ToObject(char* node, long long* ctx);  // 140d0e3b0
extern "C" void GString_ctor_fc9d0(unsigned long long* self);  // 140cfc9d0
extern "C" void Scaleform_GFx_LoadStates_BuildURL(GFxLoadStates* self, unsigned long long* h, int* tag);  // 140df8700

namespace {
__forceinline int relref(unsigned long long h) {
    return _InterlockedExchangeAdd(&((GString__DataDesc*)(h & ~3ULL))->RefCount, -1);
}
__forceinline void relcall(unsigned long long h) {
    void* o = GMemory_pGlobalHeap;
    (*(void (**)(void*, void*))(*(char**)o + 0x60))(GMemory_pGlobalHeap, (void*)(h & ~3ULL));
}
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned long long sub_140d4ee50(GFxMovieRoot* self, Struct_140d3f930* pentry, GFxLoadStates* pls, GString* level0Path) {
    unsigned long long result = GString_GetLength(&pentry->url);
    if (result) {
        int urlFlags = 5;
        unsigned long long entryPath, levelPath, builtUrl, resolvedUrl;
        GString_ctor_fc640(&entryPath, &pentry->url);
        GString_ctor_fc640(&levelPath, (unsigned long long*)level0Path);
        GString_ctor_fc9d0(&builtUrl);
        Scaleform_GFx_LoadStates_BuildURL(pls, &builtUrl, &urlFlags);
        GString_ctor_fc860((void**)&resolvedUrl, ((GString__DataDesc*)(builtUrl & ~3ULL))->Data);
        void* obj = pentry->xmlLoader;
        void* r8 = pls->pBindStates->pFileOpener;
        (*(void (**)(void*, void*, void*))(*(char**)obj + 8))(obj, &resolvedUrl, r8);
        if (relref(resolvedUrl) == 1)
            relcall(resolvedUrl);
        GFxSprite* rootMovie = self->pLevel0Movie;
        void* movieCtx = ((void* (*)(void*))rootMovie->vtbl->vf1C)(rootMovie);
        long long* unk98 = (long long*)pentry->xmlLoader;
        void* copy = movieCtx;
        long long loaderVtable = *unk98;
        long long targetObject = GASValue_ToObject((char*)((Struct_140d4ee50_a2*)pentry)->targetValue, (long long*)movieCtx);
        (*(void (**)(long long*, void*, long long))(loaderVtable + 0x10))(unk98, copy, targetObject);
        if (relref(builtUrl) == 1)
            relcall(builtUrl);
        int r = relref(levelPath);
        if (r == 1)
            result = ((unsigned long long (*)(GMemoryHeap*, void*))GMemory_pGlobalHeap->vtbl->Free)(GMemory_pGlobalHeap, (void*)(levelPath & ~3ULL));
        else
            result = (unsigned int)r;
        if (relref(entryPath) == 1)
            return ((unsigned long long (*)(GMemoryHeap*, void*))GMemory_pGlobalHeap->vtbl->Free)(GMemory_pGlobalHeap, (void*)(entryPath & ~3ULL));
    }
    return result;
}
