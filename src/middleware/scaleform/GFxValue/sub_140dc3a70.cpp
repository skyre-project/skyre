// name: GASPrototype<GASSelection, GASEnvironment>::ForEachChild_GC<GRefCountBaseGC<323>::ReleaseFunctor>  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.812, 4 matched callees agree; declared void GASPrototype<GASSelection,GASEnvironment>::ForEachChild_GC<GRefCountBaseGC<323>::ReleaseFunctor>(GRefCountCollector<323> *)const)
// sub_140dc3a70: refcount-release walk over self[0xa0] array; relink zeroed entries into pool list at pool+0x58.
#include "types/GRefCountBaseGC_323.h"
#include "types/Struct_140d0fdd0.h"
#include "types/GRefCountCollector_323.h"
#include "types/Struct_140dc39b0.h"

namespace {
// Struct_140dc3a70_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dc3a70_v5 {
    unsigned char _pad_0[0x8];
    unsigned long long count;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dc3a70_v5) == 0x10, "Struct_140dc3a70_v5 layout");
}
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GRefCountCollector_323_RemoveFromRoots(GRefCountCollector_323* pool, char* e);  // 140cf6f90
extern "C" void GASObject_ForEachChild_GC_GRefCountBaseGC_323_ReleaseFunctor(long long owner, GRefCountCollector_323* prcc);  // 140d0fee0
extern "C" void GASFunctionRefBase_ForEachChild_GC_159d0(char** p, char* pool);  // 140d159d0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140dc3a70(Struct_140d0fdd0* self, GRefCountCollector_323* pool) {
    GASObject_ForEachChild_GC_GRefCountBaseGC_323_ReleaseFunctor((long long)self, pool);
    GASFunctionRefBase_ForEachChild_GC_159d0((char**)&self->unk70, (char*)pool);
    GASFunctionRefBase_ForEachChild_GC_159d0((char**)&self->unk88, (char*)pool);
    Struct_140dc3a70_v5* childArray = (Struct_140dc3a70_v5*)self->childObjects;
    if (childArray) {
        unsigned long long n = childArray->count;
        for (unsigned long long i = 0; i < n; ++i) {
            char* arr = self->childObjects;
            Struct_140dc39b0* b = (Struct_140dc39b0*)((char**)(*(char**)arr))[i];
            if (b) {
                --b->refCountAndFlags;
                if (b->refCountAndFlags & 0x3ffffff) {
                    GRefCountBaseGC_323_ReleaseInternal((char*)b);
                } else {
                    GRefCountCollector_323_RemoveFromRoots(pool, (char*)b);
                    unsigned v = b->refCountAndFlags | 0x4000000u;
                    b->refCountAndFlags = v;
                    if (!((v >> 0x1b) & 1)) {
                        GRefCountBaseGC_323* x = pool->pLastPtr;
                        GRefCountBaseGC_323* y = (GRefCountBaseGC_323*)(void*)x->pNext;
                        b->prev = (void*)y->pPrev;
                        b->next = y;
                        *(void**)&y->pPrev = b;
                        *(void**)&x->pNext = b;
                        pool->pLastPtr = (GRefCountBaseGC_323*)b;
                        b->refCountAndFlags |= 0x8000000u;
                    }
                }
            }
        }
    }
}
