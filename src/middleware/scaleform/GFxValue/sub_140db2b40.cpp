// name: GASPrototype<GASStringObject,GASEnvironment>::ForEachChild_GC<GRefCountBaseGC<323>::ReleaseFunctor>  // src: GUESS (confidence: high) (ExecuteForEachChild_GC, a named library slot, calls it for operation 0)
// locals: src: GUESS (confidence: medium) (named from their use)
// Walks a1's pointer array at +0xA8: releases each entry and links dead ones into a2's list at +0x58.
#include "types/GRefCountBaseGC_323.h"
#include "types/Struct_140d84db0.h"
#include "types/GRefCountCollector_323.h"
#include "types/Struct_140db2a80.h"

namespace {
// Struct_140db2b40_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140db2b40_v5 {
    unsigned char _pad_0[0x8];
    unsigned long long count;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140db2b40_v5) == 0x10, "Struct_140db2b40_v5 layout");
}
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GRefCountCollector_323_RemoveFromRoots(GRefCountCollector_323* pool, char* e);  // 140cf6f90
extern "C" void GASObject_ForEachChild_GC_GRefCountBaseGC_323_ReleaseFunctor(long long owner, GRefCountCollector_323* prcc);  // 140d0fee0
extern "C" void GASFunctionRefBase_ForEachChild_GC_159d0(char** p, char* pool);  // 140d159d0

extern "C" void sub_140db2b40(Struct_140d84db0* self, GRefCountCollector_323* prcc /* src: GUESS (medium) */) {
    GASObject_ForEachChild_GC_GRefCountBaseGC_323_ReleaseFunctor((long long)self, prcc);
    GASFunctionRefBase_ForEachChild_GC_159d0((char**)&self->constructorFunction, (char*)prcc);
    GASFunctionRefBase_ForEachChild_GC_159d0((char**)&self->innerConstructor, (char*)prcc);
    Struct_140db2b40_v5* unkA8 = (Struct_140db2b40_v5*)self->interfaces;
    if (unkA8) {
        unsigned long long n = unkA8->count;
        for (unsigned long long i = 0; i < n; ++i) {
            char* arr = self->interfaces;
            Struct_140db2a80* object = (Struct_140db2a80*)((char**)(*(char**)arr))[i];
            if (object) {
                if ((--object->refCountAndFlags & 0x3ffffff) != 0) {
                    GRefCountBaseGC_323_ReleaseInternal((char*)object);
                } else {
                    GRefCountCollector_323_RemoveFromRoots(prcc, (char*)object);
                    object->refCountAndFlags = object->refCountAndFlags | 0x4000000u;
                    unsigned e = object->refCountAndFlags;
                    if (((e >> 0x1b) & 1) == 0) {
                        object->prev = (char*)((GRefCountBaseGC_323*)((char*)prcc->pLastPtr->pNext))->pPrev;
                        object->next = (char*)prcc->pLastPtr->pNext;
                        *(char**)&((GRefCountBaseGC_323*)((char*)prcc->pLastPtr->pNext))->pPrev = (char*)object;
                        *(char**)&prcc->pLastPtr->pNext = (char*)object;
                        prcc->pLastPtr = (GRefCountBaseGC_323*)object;
                        object->refCountAndFlags |= 0x8000000u;
                    }
                }
            }
        }
    }
}
