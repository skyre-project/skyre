// name: GASPrototype<GASMovieClipObject,GASEnvironment>::ForEachChild_GC<GRefCountBaseGC<323>::ReleaseFunctor>  // src: GUESS (confidence: high) (ExecuteForEachChild_GC, a named library slot, calls it for operation 0)
// sub_140d59660: visit self's sub-objects, then walk array at self+0xB0, decrement refcounts, and link released nodes into pool's list.
#include "types/GRefCountBaseGC_323.h"
#include "types/GRefCountCollector_323.h"
#include "types/Struct_140d595a0.h"

namespace {
// Struct_140d59660_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d59660_self {
    unsigned char _pad_0[0x80];
    unsigned char unk80[0x18];          // 80  src: SHAPE (embedded object: address only)
    unsigned char unk98[0x18];          // 98  src: SHAPE (embedded object: address only)
    void* childArray;                        // B0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d59660_self) == 0xB8, "Struct_140d59660_self layout");
}
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GRefCountCollector_323_RemoveFromRoots(GRefCountCollector_323* pool, char* e);  // 140cf6f90
extern "C" void GASObject_ForEachChild_GC_GRefCountBaseGC_323_ReleaseFunctor(long long owner, GRefCountCollector_323* prcc);  // 140d0fee0
extern "C" void GASFunctionRefBase_ForEachChild_GC_159d0(char** p, char* pool);  // 140d159d0

extern "C" void sub_140d59660(Struct_140d59660_self* self, GRefCountCollector_323* pool) {
    GASObject_ForEachChild_GC_GRefCountBaseGC_323_ReleaseFunctor((long long)self, pool);
    GASFunctionRefBase_ForEachChild_GC_159d0((char**)&self->unk80, (char*)pool);
    GASFunctionRefBase_ForEachChild_GC_159d0((char**)&self->unk98, (char*)pool);
    char** v = (char**)self->childArray;
    if (v) {
        unsigned long long n = (unsigned long long)v[1];
        if (n) {
            for (unsigned long long i = 0; i < n; ++i) {
                char** arr = *(char***)(self->childArray);
                Struct_140d595a0* e = (Struct_140d595a0*)arr[i];
                if (e) {
                    unsigned* rc = &e->refCountAndFlags;
                    unsigned x = --*rc;
                    if (x & 0x3ffffff) {
                        GRefCountBaseGC_323_ReleaseInternal((char*)e);
                    } else {
                        GRefCountCollector_323_RemoveFromRoots(pool, (char*)e);
                        unsigned f = *rc | 0x4000000u;
                        *rc = f;
                        if (!((f >> 27) & 1)) {
                            GRefCountBaseGC_323* H = pool->pLastPtr;
                            GRefCountBaseGC_323* nn = (GRefCountBaseGC_323*)(void*)H->pNext;
                            e->prev = (void*)nn->pPrev;
                            e->next = nn;
                            *(void**)&nn->pPrev = e;
                            *(void**)&H->pNext = e;
                            pool->pLastPtr = (GRefCountBaseGC_323*)e;
                            *rc |= 0x8000000u;
                        }
                    }
                }
            }
        }
    }
}
