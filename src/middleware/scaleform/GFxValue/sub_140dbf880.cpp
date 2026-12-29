// name: GASPrototype<GASMouse,GASEnvironment>::ForEachChild_GC<GRefCountBaseGC<323>::ReleaseFunctor>  // src: GUESS (confidence: high) (ExecuteForEachChild_GC, a named library slot, calls it for operation 0)
// sub_140dbf880: init two pool members, then walk entry array; release/relink refcounted entries into pool list.
#include "types/GRefCountBaseGC_323.h"
#include "types/Struct_140d0fdd0.h"
#include "types/GRefCountCollector_323.h"
#include "types/Struct_140dbf730.h"

namespace {
// Struct_140dbf880_x: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dbf880_x {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
static_assert(sizeof(Struct_140dbf880_x) == 0x10, "Struct_140dbf880_x layout");
}
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GRefCountCollector_323_RemoveFromRoots(GRefCountCollector_323* pool, char* e);  // 140cf6f90
extern "C" void GASObject_ForEachChild_GC_GRefCountBaseGC_323_ReleaseFunctor(long long p1, GRefCountCollector_323* prcc);  // 140d0fee0
extern "C" void GASFunctionRefBase_ForEachChild_GC_159d0(char** p, char* pool);  // 140d159d0

extern "C" void sub_140dbf880(Struct_140d0fdd0* a1, GRefCountCollector_323* a2) {
    GASObject_ForEachChild_GC_GRefCountBaseGC_323_ReleaseFunctor((long long)a1, a2);
    GASFunctionRefBase_ForEachChild_GC_159d0((char**)&a1->unk70, (char*)a2);
    GASFunctionRefBase_ForEachChild_GC_159d0((char**)&a1->unk88, (char*)a2);
    Struct_140dbf880_x* x = (Struct_140dbf880_x*)a1->unkA0;
    if (x) {
        unsigned long long n = x->unk08;
        for (unsigned long long i = 0; i < n; ++i) {
            char** arr = *(char***)(a1->unkA0);
            Struct_140dbf730* v8 = (Struct_140dbf730*)arr[i];
            if (v8) {
                unsigned* rc = &v8->unk10;
                --*rc;
                if ((*rc & 0x3ffffffu) != 0) {
                    GRefCountBaseGC_323_ReleaseInternal((char*)v8);
                } else {
                    GRefCountCollector_323_RemoveFromRoots(a2, (char*)v8);
                    unsigned e = v8->unk10 | 0x4000000u;
                    v8->unk10 = e;
                    if (((e >> 0x1b) & 1u) == 0) {
                        v8->unk18 = (char*)((GRefCountBaseGC_323*)((char*)a2->pLastPtr->pNext))->pPrev;
                        v8->unk08 = (char*)a2->pLastPtr->pNext;
                        *(char**)&((GRefCountBaseGC_323*)((char*)a2->pLastPtr->pNext))->pPrev = (char*)v8;
                        *(char**)&a2->pLastPtr->pNext = (char*)v8;
                        a2->pLastPtr = (GRefCountBaseGC_323*)v8;
                        v8->unk10 |= 0x8000000u;
                    }
                }
            }
        }
    }
}
