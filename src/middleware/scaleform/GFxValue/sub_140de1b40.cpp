// name: GASPrototype<GASBlurFilterObject,GASEnvironment>::ForEachChild_GC<GRefCountBaseGC<323>::ReleaseFunctor>  // src: GUESS (confidence: high) (ExecuteForEachChild_GC, a named library slot, calls it for operation 0)
// sub_140de1b40: pool walk over array at a1+0x140; release or relink refcounted entries into a2's list.
#include "types/GRefCountBaseGC_323.h"
#include "types/Struct_140ddd240.h"
#include "types/GRefCountCollector_323.h"
#include "types/Struct_140d87100.h"

namespace {
// Struct_140de1b40_P: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140de1b40_P {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
static_assert(sizeof(Struct_140de1b40_P) == 0x10, "Struct_140de1b40_P layout");
}
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GRefCountCollector_323_RemoveFromRoots(GRefCountCollector_323* pool, char* e);  // 140cf6f90
extern "C" void GASObject_ForEachChild_GC_GRefCountBaseGC_323_ReleaseFunctor(long long p1, GRefCountCollector_323* prcc);  // 140d0fee0
extern "C" void GASFunctionRefBase_ForEachChild_GC_159d0(char** p, char* pool);  // 140d159d0

extern "C" void sub_140de1b40(Struct_140ddd240* a1, GRefCountCollector_323* a2) {
    GASObject_ForEachChild_GC_GRefCountBaseGC_323_ReleaseFunctor((long long)a1, a2);
    GASFunctionRefBase_ForEachChild_GC_159d0((char**)&a1->unk110, (char*)a2);
    GASFunctionRefBase_ForEachChild_GC_159d0((char**)&a1->unk128, (char*)a2);
    Struct_140de1b40_P* P = (Struct_140de1b40_P*)a1->unk140;
    if (P) {
        unsigned long long n = P->unk08;
        if (n) {
            unsigned long long i = 0;
            do {
                Struct_140d87100* v8 = (Struct_140d87100*)((char**)(*(char**)(a1->unk140)))[i];
                if (v8) {
                    if ((--v8->unk10) & 0x3FFFFFF) {
                        GRefCountBaseGC_323_ReleaseInternal((char*)v8);
                    } else {
                        GRefCountCollector_323_RemoveFromRoots(a2, (char*)v8);
                        v8->unk10 = v8->unk10 | 0x4000000u;
                        unsigned f = v8->unk10;
                        if (((f >> 0x1B) & 1) == 0) {
                            Struct_140d87100* rcx = (Struct_140d87100*)(char*)a2->pLastPtr->pNext;
                            v8->unk18 = rcx->unk18;
                            v8->unk08 = rcx;
                            rcx->unk18 = v8;
                            *(char**)&a2->pLastPtr->pNext = (char*)v8;
                            a2->pLastPtr = (GRefCountBaseGC_323*)v8;
                            v8->unk10 |= 0x8000000u;
                        }
                    }
                }
            } while (++i < n);
        }
    }
}
