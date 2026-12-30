// name: GFxMovieRoot::ProcessLoadCSS  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.739, 3 matched callees agree; declared void GFxMovieRoot::ProcessLoadCSS(GFxLoadQueueEntry *,GFxLoadStates *,GString const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d4de80: resolve a handle chain, dispatch through a vtable, release refcounted handles, return status.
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
// Struct_release_void_ULL: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_release_void_ULL {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_140d4de80_ULL: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d4de80_ULL {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_140d4de80_ULL_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d4de80_ULL_b {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_140d4de80_a2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d4de80_a2 {
    unsigned char _pad_0[0xA0];
    unsigned char targetValue[0x8];  // A0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d4de80_a2) == 0xA8, "Struct_140d4de80_a2 layout");
}

namespace {
// Struct_140d4de80_vt: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d4de80_vt {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d4de80_vt) == 0x18, "Struct_140d4de80_vt layout");
}

extern "C" unsigned long long* GString_ctor_fc640(unsigned long long* self, unsigned long long* src);  // 140cfc640
extern "C" void** GString_ctor_fc860(void** out, const char* str);  // 140cfc860
extern "C" unsigned long long GString_GetLength(unsigned long long* p);  // 140cfeb40
extern "C" long long GASValue_ToObject(char* node, long long* ctx);  // 140d0e3b0
extern "C" void GString_ctor_fc9d0(unsigned long long* self);  // 140cfc9d0
extern "C" void Scaleform_GFx_LoadStates_BuildURL(GFxLoadStates* self, unsigned long long* out, int* in);  // 140df8700
extern "C" GMemoryHeap* DAT_143275ae0;

namespace {
__forceinline void release_void(unsigned long long h) {
    if (_InterlockedExchangeAdd(&((GString__DataDesc*)(h & ~3ULL))->RefCount, -1) == 1)
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)(h & ~3ULL));
}
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" long long sub_140d4de80(GFxMovieRoot* self, Struct_140d3f930* pentry, GFxLoadStates* pls, GString* level0Path) {
    long long result = GString_GetLength(&pentry->url);
    if (result) {
        int urlFlags = 6;
        unsigned long long resolvedUrl, entryPath, basePath, builtUrl;
        GString_ctor_fc640(&entryPath, &pentry->url);
        GString_ctor_fc640(&basePath, (unsigned long long*)level0Path);
        GString_ctor_fc9d0(&builtUrl);
        Scaleform_GFx_LoadStates_BuildURL(pls, &builtUrl, &urlFlags);
        GString_ctor_fc860((void**)&resolvedUrl, ((GString__DataDesc*)(builtUrl & ~3ULL))->Data);
        {
            void* obj = pentry->cssLoader;
            void* val = pls->pBindStates->pFileOpener;
            (*(void (**)(void*, unsigned long long*, void*))(*(char**)obj + 8))(obj, &resolvedUrl, val);
        }
        release_void(resolvedUrl);
        {
            GFxSprite* obj1 = self->pLevel0Movie;
            void* movieCtx = ((void* (*)(void*))obj1->vtbl->vf1C)(obj1);
            void* unkC0 = pentry->cssLoader;
            Struct_140d4de80_vt* vt = (Struct_140d4de80_vt*)*(void**)unkC0;
            long long styleSheet = GASValue_ToObject((char*)((Struct_140d4de80_a2*)pentry)->targetValue, (long long*)movieCtx);
            (*(void (**)(void*, void*, long long))vt->unk10)(unkC0, movieCtx, styleSheet);
        }
        release_void(builtUrl);
        result = (unsigned int)_InterlockedExchangeAdd(&((GString__DataDesc*)(basePath & ~3ULL))->RefCount, -1);
        if ((unsigned int)result == 1)
            result = ((long long (*)(void*, void*))GMemory_pGlobalHeap->vtbl->Free)(GMemory_pGlobalHeap, (void*)(basePath & ~3ULL));
        if (_InterlockedExchangeAdd(&((GString__DataDesc*)(entryPath & ~3ULL))->RefCount, -1) == 1)
            return ((long long (*)(void*, void*))GMemory_pGlobalHeap->vtbl->Free)(GMemory_pGlobalHeap, (void*)(entryPath & ~3ULL));
    }
    return result;
}
