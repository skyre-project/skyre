// name: GFxMovieRoot::AddLoadQueueEntry  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.615, 5 matched callees agree; declared void GFxMovieRoot::AddLoadQueueEntry(GFxASCharacter *,char const *,GFxLoadQueueEntry::LoadMethod,GASMovieClipLoader *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d41da0: build a 0xD0-byte record for the owner a1 (allocated through vtable slot 0x50 of a1+0x38) from
// the name a3, then register it: sub_140d0d6d0(rec+0x30, a5) and sub_140d42820(a1, rec). If the table at a2+0x98
// supplies a slot index, the record is built by sub_140d3da60; otherwise it is initialised inline.
#include "types/GString__DataDesc.h"
#include "types/GFxMovieRoot.h"
#include "types/GASMovieClipLoader.h"
#include "types/GFxASCharacter.h"
#include "types/GMemoryHeap.h"
#include "types/Struct_140d3db60.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_TempName_ULL: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_TempName_ULL {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_140d41da0_t: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d41da0_t {
    unsigned char _pad_0[0x308];
    int Level;  // 308  src: GUESS (low) (field of GFxSprite)
};
static_assert(sizeof(Struct_140d41da0_t) == 0x30C, "Struct_140d41da0_t layout");
}
extern "C" void** GString_ctor_fc860(void** out, const char* str);  // 140cfc860
extern "C" void GString_assign_fd1f0(unsigned long long* self, unsigned long long* src);  // 140cfd1f0
extern "C" void GASValue_SetAsObject(char* var, char* obj);  // 140d0d6d0
extern "C" void** GASObjectInterface_ToSprite_14810(void** self);  // 140d14810
extern "C" void GFxCharacterHandle_dtor(void* p);  // 140d30920
extern "C" long long GFxASCharacter_CreateCharacterHandle(GFxASCharacter* p);  // 140d31c90
extern "C" void GString_ctor_fc9d0(void* self);  // 140cfc9d0
extern "C" void GFxMovieRoot_AddMovieLoadQueueEntry(GFxMovieRoot* self, Struct_140d3db60* obj);  // 140d42820
extern "C" char* sub_140d3da60(char* obj, int idx, void* s, int prio, bool a, bool b);
extern "C" GMemoryHeap* DAT_143275ae0;

namespace {
// temporary interned-string handle: tagged pointer, refcount at (ptr & ~3) + 8, freed via the pool's vtable slot 12
struct TempName {
    unsigned long long v;
    ~TempName() {
        if (_InterlockedExchangeAdd(&((GString__DataDesc*)(v & ~3ULL))->RefCount, -1) == 1) {
            GMemoryHeap* g = GMemory_pGlobalHeap;
            g->vtbl->Free(g, (void*)(v & ~3ULL));
        }
    }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140d41da0(GFxMovieRoot* self, GFxASCharacter* ptarget, const char* purl, int method, GASMovieClipLoader* pmovieClipLoader) {
    if (!ptarget) return;
    Struct_140d3db60* pentry;
    Struct_140d41da0_t* t = (Struct_140d41da0_t*)GASObjectInterface_ToSprite_14810(&ptarget->objectInterface);
    int idx;
    if (!t || (idx = t->Level) == -1) {
        char* obj = (char*)(void*)self->pHeap;
        pentry = (Struct_140d3db60*)(char*)((GMemoryHeap*)obj)->vtbl->Alloc_A((GMemoryHeap*)obj, 0xD0, 0);
        if (pentry) {
            TempName nm;
            *(int*)&nm.v = 0;
            GString_ctor_fc860((void**)&nm.v, purl);
            long long* characterHandle = (long long*)ptarget->pNameHandle;
            if (!characterHandle) characterHandle = (long long*)GFxASCharacter_CreateCharacterHandle(ptarget);
            GString_ctor_fc9d0(&pentry->url);
            pentry->characterHandle = nullptr;
            pentry->clipLoader = 0;
            pentry->variablesTarget = 0;
            pentry->xmlTarget = 0;
            pentry->xmlLoader = nullptr;
            pentry->cssTarget = 0;
            pentry->cssLoader = nullptr;
            pentry->loadType = ((nm.v & ~3ULL) + 12) == 0;
            if (characterHandle) ++*(int*)characterHandle;
            int* oldHandle = (int*)pentry->characterHandle;
            if (oldHandle) {
                if (--*oldHandle <= 0) {
                    GFxCharacterHandle_dtor(oldHandle);
                    GMemoryHeap* g = GMemory_pGlobalHeap;
                    g->vtbl->Free(g, oldHandle);
                }
            }
            pentry->characterHandle = characterHandle;
            pentry->loadMethod = method;
            *(int*)&pentry->level = -1;
            pentry->next = nullptr;
            GString_assign_fd1f0(&pentry->url, &nm.v);
            pentry->isQuietOpen = 0;
            pentry->isCanceled = 0;
            pentry->entryNumber = -1;
        }
    } else {
        char* obj = (char*)(void*)self->pHeap;
        char* memory = (char*)((GMemoryHeap*)obj)->vtbl->Alloc_A((GMemoryHeap*)obj, 0xD0, 0);
        pentry = 0;
        if (memory) {
            TempName nm;
            GString_ctor_fc860((void**)&nm.v, purl);
            pentry = (Struct_140d3db60*)sub_140d3da60(memory, idx, &nm.v, method, 0, 0);
        }
    }
    if (pentry) {
        GASValue_SetAsObject(&pentry->clipLoader, (char*)pmovieClipLoader);
        GFxMovieRoot_AddMovieLoadQueueEntry(self, pentry);
    }
}
