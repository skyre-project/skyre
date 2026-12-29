// name: GASPrototype<GASColorTransformObject,GASEnvironment>::ForEachChild_GC<GRefCountBaseGC<323>::ReleaseFunctor>  // src: GUESS (confidence: high) (ExecuteForEachChild_GC, a named library slot, calls it for operation 0)
// sub_140da45b0: refresh two sub-objects, then walk array at a1+0xc0 and release/relink entries into a2's list.
#include "types/GRefCountBaseGC_323.h"
#include "types/Struct_140da44f0.h"
#include "types/GRefCountCollector_323.h"
#include "types/Struct_140d87100.h"

namespace {
// Struct_140da45b0_P: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140da45b0_P {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
static_assert(sizeof(Struct_140da45b0_P) == 0x10, "Struct_140da45b0_P layout");
}
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GRefCountCollector_323_RemoveFromRoots(GRefCountCollector_323* pool, char* e);  // 140cf6f90
extern "C" void GASObject_ForEachChild_GC_GRefCountBaseGC_323_ReleaseFunctor(long long p1, GRefCountCollector_323* prcc);  // 140d0fee0
extern "C" void GASFunctionRefBase_ForEachChild_GC_159d0(char** p, char* pool);  // 140d159d0

extern "C" char sub_140da45b0(Struct_140da44f0* a1, GRefCountCollector_323* a2) {
    GASObject_ForEachChild_GC_GRefCountBaseGC_323_ReleaseFunctor((long long)a1, a2);
    GASFunctionRefBase_ForEachChild_GC_159d0((char**)&a1->unk90, (char*)a2);
    GASFunctionRefBase_ForEachChild_GC_159d0((char**)&a1->unkA8, (char*)a2);
    Struct_140da45b0_P* P = (Struct_140da45b0_P*)a1->unkC0;
    if (P) {
        unsigned long long n = P->unk08;
        for (unsigned long long i = 0; i < n; ++i) {
            char* arr = a1->unkC0;
            Struct_140d87100* e = (Struct_140d87100*)((char**)(*(char**)arr))[i];
            if (e) {
                if ((--e->unk10 & 0x3ffffff) != 0) {
                    GRefCountBaseGC_323_ReleaseInternal((char*)e);
                } else {
                    GRefCountCollector_323_RemoveFromRoots(a2, (char*)e);
                    unsigned v = e->unk10 | 0x4000000u;
                    e->unk10 = v;
                    if ((((v >> 0x1b) & 1)) == 0) {
                        *(char**)&e->unk18 = (char*)((GRefCountBaseGC_323*)((char*)a2->pLastPtr->pNext))->pPrev;
                        *(char**)&e->unk08 = (char*)a2->pLastPtr->pNext;
                        *(char**)&((GRefCountBaseGC_323*)((char*)a2->pLastPtr->pNext))->pPrev = (char*)e;
                        *(char**)&a2->pLastPtr->pNext = (char*)e;
                        a2->pLastPtr = (GRefCountBaseGC_323*)e;
                        e->unk10 |= 0x8000000u;
                    }
                }
            }
        }
    }
    return 0;
}
