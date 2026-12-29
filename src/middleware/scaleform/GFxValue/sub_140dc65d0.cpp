// name: GASPrototype<GASAmpMarker,GASEnvironment>::ForEachChild_GC<GRefCountBaseGC<323>::ReleaseFunctor>  // src: GUESS (confidence: high) (ExecuteForEachChild_GC, a named library slot, calls it for operation 0)
// sub_140dc65d0: init two sub-objects, then walk a1[0xa0] array, refcount-release or relink entries into a2's list.
#include "types/GRefCountBaseGC_323.h"
#include "types/Struct_140d0fdd0.h"
#include "types/GRefCountCollector_323.h"
#include "types/Struct_140d87100.h"

namespace {
// Struct_140dc65d0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dc65d0_obj {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
static_assert(sizeof(Struct_140dc65d0_obj) == 0x10, "Struct_140dc65d0_obj layout");
}
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GRefCountCollector_323_RemoveFromRoots(GRefCountCollector_323* pool, char* e);  // 140cf6f90
extern "C" void GASObject_ForEachChild_GC_GRefCountBaseGC_323_ReleaseFunctor(long long p1, GRefCountCollector_323* prcc);  // 140d0fee0
extern "C" void GASFunctionRefBase_ForEachChild_GC_159d0(char** p, char* pool);  // 140d159d0

extern "C" char sub_140dc65d0(Struct_140d0fdd0* a1, GRefCountCollector_323* a2) {
    GASObject_ForEachChild_GC_GRefCountBaseGC_323_ReleaseFunctor((long long)a1, a2);
    GASFunctionRefBase_ForEachChild_GC_159d0((char**)&a1->unk70, (char*)a2);
    GASFunctionRefBase_ForEachChild_GC_159d0((char**)&a1->unk88, (char*)a2);
    Struct_140dc65d0_obj* obj = (Struct_140dc65d0_obj*)a1->unkA0;
    if (obj) {
        unsigned long long n = obj->unk08;
        if (n) {
            for (unsigned long long i = 0; i < n; ++i) {
                Struct_140d87100* e = (Struct_140d87100*)((char**)(*(char**)(a1->unkA0)))[i];
                if (e) {
                    --e->unk10;
                    if ((e->unk10 & 0x3ffffff) != 0) {
                        GRefCountBaseGC_323_ReleaseInternal((char*)e);
                    } else {
                        GRefCountCollector_323_RemoveFromRoots(a2, (char*)e);
                        unsigned v = e->unk10 | 0x4000000u;
                        e->unk10 = v;
                        if (((v >> 0x1b) & 1) == 0) {
                            GRefCountBaseGC_323* h = a2->pLastPtr;
                            e->unk18 = (Struct_140d87100*)h->pNext->pPrev;
                            e->unk08 = (Struct_140d87100*)h->pNext;
                            *(Struct_140d87100**)&h->pNext->pPrev = e;
                            *(char**)&a2->pLastPtr->pNext = (char*)e;
                            a2->pLastPtr = (GRefCountBaseGC_323*)e;
                            e->unk10 |= 0x8000000u;
                        }
                    }
                }
            }
        }
    }
    return 0;
}
