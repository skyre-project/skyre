// name: GASPrototype<GASLoadVarsObject,GASEnvironment>::ForEachChild_GC<GRefCountBaseGC<323>::ReleaseFunctor>  // src: GUESS (confidence: high) (ExecuteForEachChild_GC, a named library slot, calls it for operation 0)
// sub_140d87100: init both sub-records, then walk the a1+0xB0 array, refcount each entry and link newly-released nodes into the a2+0x58 list.
#include "types/GRefCountBaseGC_323.h"
#include "types/Struct_140d59770.h"
#include "types/GRefCountCollector_323.h"
#include "types/Struct_140d87100.h"

namespace {
// Struct_140d87100_r14: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d87100_r14 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
static_assert(sizeof(Struct_140d87100_r14) == 0x10, "Struct_140d87100_r14 layout");
}
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GRefCountCollector_323_RemoveFromRoots(GRefCountCollector_323* pool, char* e);  // 140cf6f90
extern "C" void GASObject_ForEachChild_GC_GRefCountBaseGC_323_ReleaseFunctor(long long p1, GRefCountCollector_323* prcc);  // 140d0fee0
extern "C" void GASFunctionRefBase_ForEachChild_GC_159d0(char** p, char* pool);  // 140d159d0

extern "C" void sub_140d87100(Struct_140d59770* a1, GRefCountCollector_323* a2) {
    GASObject_ForEachChild_GC_GRefCountBaseGC_323_ReleaseFunctor((long long)a1, a2);
    GASFunctionRefBase_ForEachChild_GC_159d0((char**)&a1->unk80, (char*)a2);
    GASFunctionRefBase_ForEachChild_GC_159d0((char**)&a1->unk98, (char*)a2);
    Struct_140d87100_r14* r14 = (Struct_140d87100_r14*)a1->unkB0;
    if (r14) {
        unsigned long long n = r14->unk08;
        for (unsigned long long i = 0; i < n; ++i) {
            char* v = a1->unkB0;
            Struct_140d87100* b = (Struct_140d87100*)((char**)(*(char**)v))[i];
            if (b) {
                if ((--*(int*)&b->unk10 & 0x3ffffff) != 0) {
                    GRefCountBaseGC_323_ReleaseInternal((char*)b);
                } else {
                    GRefCountCollector_323_RemoveFromRoots(a2, (char*)b);
                    unsigned e = b->unk10 | 0x4000000u;
                    b->unk10 = e;
                    if (((e >> 0x1b) & 1) == 0) {
                        *(char**)&b->unk18 = (char*)((GRefCountBaseGC_323*)((char*)a2->pLastPtr->pNext))->pPrev;
                        *(char**)&b->unk08 = (char*)a2->pLastPtr->pNext;
                        *(char**)&((GRefCountBaseGC_323*)((char*)a2->pLastPtr->pNext))->pPrev = (char*)b;
                        *(char**)&a2->pLastPtr->pNext = (char*)b;
                        a2->pLastPtr = (GRefCountBaseGC_323*)b;
                        b->unk10 |= 0x8000000u;
                    }
                }
            }
        }
    }
}
