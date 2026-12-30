// name: GASPrototype<GASMovieClipLoader,GASEnvironment>::ForEachChild_GC<GRefCountBaseGC<323>::ReleaseFunctor>  // src: GUESS (confidence: high) (ExecuteForEachChild_GC, a named library slot, calls it for operation 0)
// Walks self->+0xa8 handle array: refcount release / pool-list link for each entry, after two sub-calls.
#include "types/GRefCountBaseGC_323.h"
#include "types/Struct_140d84db0.h"
#include "types/GRefCountCollector_323.h"
#include "types/Struct_140d84cf0.h"

namespace {
// Struct_140d84db0_h: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d84db0_h {
    unsigned char _pad_0[0x8];
    unsigned long long count;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d84db0_h) == 0x10, "Struct_140d84db0_h layout");
}
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GRefCountCollector_323_RemoveFromRoots(GRefCountCollector_323* pool, char* e);  // 140cf6f90
extern "C" void GASObject_ForEachChild_GC_GRefCountBaseGC_323_ReleaseFunctor(long long owner, GRefCountCollector_323* prcc);  // 140d0fee0
extern "C" void GASFunctionRefBase_ForEachChild_GC_159d0(char** p, char* pool);  // 140d159d0

extern "C" void sub_140d84db0(Struct_140d84db0* self, GRefCountCollector_323* pool) {
    GASObject_ForEachChild_GC_GRefCountBaseGC_323_ReleaseFunctor((long long)self, pool);
    GASFunctionRefBase_ForEachChild_GC_159d0((char**)&self->constructorFunction, (char*)pool);
    GASFunctionRefBase_ForEachChild_GC_159d0((char**)&self->innerConstructor, (char*)pool);
    Struct_140d84db0_h* h = (Struct_140d84db0_h*)self->interfaces;
    if (h) {
        unsigned long long n = h->count;
        if (n) {
            for (unsigned long long i = 0; i < n; ++i) {
                char* a = self->interfaces;
                Struct_140d84cf0* e = (Struct_140d84cf0*)((char**)(*(char**)a))[i];
                if (e) {
                    if ((--e->refCountAndFlags & 0x3ffffff) != 0) {
                        GRefCountBaseGC_323_ReleaseInternal((char*)e);
                    } else {
                        GRefCountCollector_323_RemoveFromRoots(pool, (char*)e);
                        unsigned v = e->refCountAndFlags | 0x4000000u;
                        e->refCountAndFlags = v;
                        if (((v >> 0x1b) & 1) == 0) {
                            char* p = (char*)pool->pLastPtr;
                            e->prev = (char*)&pool->pLastPtr->pNext->RootIndex;
                            e->next = (char*)((unsigned char*)&pool->pLastPtr->unk00) + 0;
                            e->next = (char*)pool->pLastPtr->pNext;
                            *(char**)&((GRefCountBaseGC_323*)((char*)pool->pLastPtr->pNext))->pPrev = (char*)e;
                            *(char**)&pool->pLastPtr->pNext = (char*)e;
                            pool->pLastPtr = (GRefCountBaseGC_323*)e;
                            e->refCountAndFlags |= 0x8000000u;
                        }
                    }
                }
            }
        }
    }
}
