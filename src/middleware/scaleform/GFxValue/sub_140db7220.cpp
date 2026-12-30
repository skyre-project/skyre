// name: GASPrototype<GASMath,GASEnvironment>::ForEachChild_GC<GRefCountBaseGC<323>::ReleaseFunctor>  // src: GUESS (confidence: high) (ExecuteForEachChild_GC, a named library slot, calls it for operation 0)
// sub_140db7220: release/relink loop over self->+0xa0 array into pool list (pool+0x58)
#include "types/GRefCountBaseGC_323.h"
#include "types/Struct_140d0fdd0.h"
#include "types/GRefCountCollector_323.h"
#include "types/Struct_140db7160.h"

namespace {
// Struct_140db7220_r14: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140db7220_r14 {
    unsigned char _pad_0[0x8];
    unsigned long long count;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140db7220_r14) == 0x10, "Struct_140db7220_r14 layout");
}
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GRefCountCollector_323_RemoveFromRoots(GRefCountCollector_323* pool, char* e);  // 140cf6f90
extern "C" void GASObject_ForEachChild_GC_GRefCountBaseGC_323_ReleaseFunctor(long long owner, GRefCountCollector_323* prcc);  // 140d0fee0
extern "C" void GASFunctionRefBase_ForEachChild_GC_159d0(char** p, char* pool);  // 140d159d0

extern "C" void sub_140db7220(Struct_140d0fdd0* self, GRefCountCollector_323* pool) {
    GASObject_ForEachChild_GC_GRefCountBaseGC_323_ReleaseFunctor((long long)self, pool);
    GASFunctionRefBase_ForEachChild_GC_159d0((char**)&self->unk70, (char*)pool);
    GASFunctionRefBase_ForEachChild_GC_159d0((char**)&self->unk88, (char*)pool);
    Struct_140db7220_r14* r14 = (Struct_140db7220_r14*)self->childObjects;
    if (r14) {
        unsigned long long n = r14->count;
        if (n) {
            for (unsigned long long i = 0; i < n; ++i) {
                char* arr = self->childObjects;
                Struct_140db7160* e = (Struct_140db7160*)((char**)*(char**)arr)[i];
                if (e) {
                    int rc = --*(int*)&e->refCountAndFlags;
                    if (rc & 0x3ffffff) {
                        GRefCountBaseGC_323_ReleaseInternal((char*)e);
                    } else {
                        GRefCountCollector_323_RemoveFromRoots(pool, (char*)e);
                        unsigned v = e->refCountAndFlags | 0x4000000u;
                        e->refCountAndFlags = v;
                        if (((v >> 0x1b) & 1) == 0) {
                            e->prev = (char*)((GRefCountBaseGC_323*)((char*)pool->pLastPtr->pNext))->pPrev;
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
