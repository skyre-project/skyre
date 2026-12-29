// name: GASPrototype<GASExternalInterface,GASEnvironment>::ForEachChild_GC<GRefCountBaseGC<323>::ReleaseFunctor>  // src: GUESS (confidence: high) (ExecuteForEachChild_GC, a named library slot, calls it for operation 0)
// sub_140dc2380: refresh/link loop over a1[0x14] table entries into a2 pool list
#include "types/GRefCountBaseGC_323.h"
#include "types/Struct_140d0fdd0.h"
#include "types/GRefCountCollector_323.h"
#include "types/Struct_140dc22c0.h"

namespace {
// Struct_140dc2380_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dc2380_v5 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
static_assert(sizeof(Struct_140dc2380_v5) == 0x10, "Struct_140dc2380_v5 layout");
}
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GRefCountCollector_323_RemoveFromRoots(GRefCountCollector_323* pool, char* e);  // 140cf6f90
extern "C" void GASObject_ForEachChild_GC_GRefCountBaseGC_323_ReleaseFunctor(long long p1, GRefCountCollector_323* prcc);  // 140d0fee0
extern "C" void GASFunctionRefBase_ForEachChild_GC_159d0(char** p, char* pool);  // 140d159d0

extern "C" void sub_140dc2380(Struct_140d0fdd0* a1, GRefCountCollector_323* a2) {
    GASObject_ForEachChild_GC_GRefCountBaseGC_323_ReleaseFunctor((long long)a1, a2);
    GASFunctionRefBase_ForEachChild_GC_159d0((char**)&a1->unk70, (char*)a2);
    GASFunctionRefBase_ForEachChild_GC_159d0((char**)&a1->unk88, (char*)a2);
    Struct_140dc2380_v5* v5 = (Struct_140dc2380_v5*)a1->unkA0;
    if (v5) {
        unsigned long long n = v5->unk08;
        if (n) {
            for (unsigned long long i = 0; i < n; ++i) {
                Struct_140dc22c0* e = (Struct_140dc22c0*)((char**)(*(char**)(a1->unkA0)))[i];
                if (e) {
                    (e->unk10)--;
                    if (e->unk10 & 0x3ffffff) {
                        GRefCountBaseGC_323_ReleaseInternal((char*)e);
                    } else {
                        GRefCountCollector_323_RemoveFromRoots(a2, (char*)e);
                        unsigned v = e->unk10 | 0x4000000u;
                        e->unk10 = v;
                        if (((v >> 0x1b) & 1) == 0) {
                            GRefCountBaseGC_323* s = (GRefCountBaseGC_323*)(char*)a2->pLastPtr->pNext;
                            e->unk18 = (void*)s->pPrev;
                            e->unk08 = s;
                            *(void**)&s->pPrev = e;
                            *(char**)&a2->pLastPtr->pNext = (char*)e;
                            a2->pLastPtr = (GRefCountBaseGC_323*)e;
                            e->unk10 |= 0x8000000u;
                        }
                    }
                }
            }
        }
    }
}
