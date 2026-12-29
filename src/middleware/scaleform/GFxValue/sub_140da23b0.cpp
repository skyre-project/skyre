// name: GASPrototype<GASMatrixObject,GASEnvironment>::ForEachChild_GC<GRefCountBaseGC<323>::ReleaseFunctor>  // src: GUESS (confidence: high) (ExecuteForEachChild_GC, a named library slot, calls it for operation 0)
#include "types/GRefCountBaseGC_323.h"
#include "types/Struct_140d0fdd0.h"
#include "types/GRefCountCollector_323.h"
#include "types/Struct_140d87100.h"
#include <windows.h>

namespace {
// Struct_140da23b0_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140da23b0_v5 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
static_assert(sizeof(Struct_140da23b0_v5) == 0x10, "Struct_140da23b0_v5 layout");
}

extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GRefCountCollector_323_RemoveFromRoots(GRefCountCollector_323* pool, char* e);  // 140cf6f90
extern "C" void GASObject_ForEachChild_GC_GRefCountBaseGC_323_ReleaseFunctor(long long p1, GRefCountCollector_323* prcc);  // 140d0fee0
extern "C" void GASFunctionRefBase_ForEachChild_GC_159d0(char** p, char* pool);  // 140d159d0

extern "C" char sub_140da23b0(Struct_140d0fdd0* a1, GRefCountCollector_323* a2) {
    char r = 0;
    GASObject_ForEachChild_GC_GRefCountBaseGC_323_ReleaseFunctor((long long)a1, a2);
    GASFunctionRefBase_ForEachChild_GC_159d0((char**)&a1->unk70, (char*)a2);
    GASFunctionRefBase_ForEachChild_GC_159d0((char**)&a1->unk88, (char*)a2);
    Struct_140da23b0_v5* v5 = (Struct_140da23b0_v5*)a1->unkA0;
    if (v5) {
        unsigned long long n = v5->unk08;
        for (unsigned long long i = 0; i < n; ++i) {
            char** arr = *(char***)(a1->unkA0);
            Struct_140d87100* v8 = (Struct_140d87100*)arr[i];
            if (v8) {
                --v8->unk10;
                if (v8->unk10 & 0x3FFFFFFu) {
                    GRefCountBaseGC_323_ReleaseInternal((char*)v8);
                } else {
                    GRefCountCollector_323_RemoveFromRoots(a2, (char*)v8);
                    unsigned int f = v8->unk10 | 0x4000000u;
                    v8->unk10 = f;
                    if (!((f >> 0x1B) & 1)) {
                        GRefCountBaseGC_323* head = a2->pLastPtr;
                        Struct_140d87100* tail = (Struct_140d87100*)(void*)head->pNext;
                        v8->unk18 = tail->unk18;
                        v8->unk08 = tail;
                        tail->unk18 = v8;
                        head = a2->pLastPtr;
                        *(void**)&head->pNext = v8;
                        a2->pLastPtr = (GRefCountBaseGC_323*)v8;
                        v8->unk10 |= 0x8000000u;
                    }
                }
            }
        }
    }
    return r;
}
