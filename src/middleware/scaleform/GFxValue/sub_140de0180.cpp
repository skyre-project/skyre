// name: GASPrototype<GASGlowFilterObject,GASEnvironment>::ForEachChild_GC<GRefCountBaseGC<323>::ReleaseFunctor>  // src: GUESS (confidence: high) (ExecuteForEachChild_GC, a named library slot, calls it for operation 0)
#include "types/GRefCountBaseGC_323.h"
#include "types/Struct_140ddd240.h"
#include "types/GRefCountCollector_323.h"
#include <windows.h>

namespace {
// Struct_140de0180_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140de0180_v8 {
    unsigned char _pad_0[0x8];
    char* unk08;                        // 08
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
    char* unk18;                        // 18
};
static_assert(sizeof(Struct_140de0180_v8) == 0x20, "Struct_140de0180_v8 layout");
}

namespace {
// Struct_140de0180_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140de0180_v5 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
static_assert(sizeof(Struct_140de0180_v5) == 0x10, "Struct_140de0180_v5 layout");
}

extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GRefCountCollector_323_RemoveFromRoots(GRefCountCollector_323* pool, char* e);  // 140cf6f90
extern "C" void GASObject_ForEachChild_GC_GRefCountBaseGC_323_ReleaseFunctor(long long p1, GRefCountCollector_323* prcc);  // 140d0fee0
extern "C" void GASFunctionRefBase_ForEachChild_GC_159d0(char** p, char* pool);  // 140d159d0

// Walks the self+0x140 entry array, releasing refs and relinking zero-count entries into pool's list.
extern "C" void sub_140de0180(Struct_140ddd240* self, GRefCountCollector_323* pool) {
    GASObject_ForEachChild_GC_GRefCountBaseGC_323_ReleaseFunctor((long long)self, pool);
    GASFunctionRefBase_ForEachChild_GC_159d0((char**)&self->unk110, (char*)pool);
    GASFunctionRefBase_ForEachChild_GC_159d0((char**)&self->unk128, (char*)pool);
    Struct_140de0180_v5* v5 = (Struct_140de0180_v5*)self->unk140;
    if (v5) {
        unsigned long long n = v5->unk08;
        for (unsigned long long i = 0; i < n; ++i) {
            Struct_140de0180_v8* v8 = (Struct_140de0180_v8*)((char**)(*(char**)(self->unk140)))[i];
            if (v8) {
                unsigned* rc = (unsigned*)&v8->unk10;
                if ((--*rc & 0x3ffffff) != 0) {
                    GRefCountBaseGC_323_ReleaseInternal((char*)v8);
                } else {
                    GRefCountCollector_323_RemoveFromRoots(pool, (char*)v8);
                    unsigned x = *rc | 0x4000000u;
                    *rc = x;
                    if (((x >> 0x1b) & 1) == 0) {
                        v8->unk18 = (char*)((GRefCountBaseGC_323*)((char*)pool->pLastPtr->pNext))->pPrev;
                        v8->unk08 = (char*)pool->pLastPtr->pNext;
                        *(char**)&((GRefCountBaseGC_323*)((char*)pool->pLastPtr->pNext))->pPrev = (char*)v8;
                        *(char**)&pool->pLastPtr->pNext = (char*)v8;
                        pool->pLastPtr = (GRefCountBaseGC_323*)v8;
                        *rc |= 0x8000000u;
                    }
                }
            }
        }
    }
}
