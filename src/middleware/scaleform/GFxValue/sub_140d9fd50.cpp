// name: GASPrototype<GASColorObject,GASEnvironment>::ForEachChild_GC<GRefCountBaseGC<323>::ReleaseFunctor>  // src: GUESS (confidence: high) (ExecuteForEachChild_GC, a named library slot, calls it for operation 0)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d9fd50: refresh two sub-records, then walk a1's entry array, releasing refs and relinking entries into pool a2's list.
#include "types/GRefCountBaseGC_323.h"
#include "types/Struct_140d84db0.h"
#include "types/GRefCountCollector_323.h"

namespace {
// Struct_140d9fd50_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d9fd50_v5 {
    unsigned char _pad_0[0x8];
    unsigned long long count;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d9fd50_v5) == 0x10, "Struct_140d9fd50_v5 layout");
}

namespace {
// Struct_140d9fd50_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d9fd50_v8 {
    unsigned char _pad_0[0x8];
    void* next;                        // 08  src: GUESS (medium)
    unsigned int refCount;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    void* prev;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d9fd50_v8) == 0x20, "Struct_140d9fd50_v8 layout");
}
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GRefCountCollector_323_RemoveFromRoots(GRefCountCollector_323* pool, char* e);  // 140cf6f90
extern "C" void GASObject_ForEachChild_GC_GRefCountBaseGC_323_ReleaseFunctor(long long owner, GRefCountCollector_323* prcc);  // 140d0fee0
extern "C" void GASFunctionRefBase_ForEachChild_GC_159d0(char** p, char* pool);  // 140d159d0

extern "C" void sub_140d9fd50(Struct_140d84db0* self, GRefCountCollector_323* prcc /* src: GUESS (medium) */) {
    GASObject_ForEachChild_GC_GRefCountBaseGC_323_ReleaseFunctor((long long)self, prcc);
    GASFunctionRefBase_ForEachChild_GC_159d0((char**)&self->constructorFunction, (char*)prcc);
    GASFunctionRefBase_ForEachChild_GC_159d0((char**)&self->innerConstructor, (char*)prcc);
    Struct_140d9fd50_v5* unkA8 = (Struct_140d9fd50_v5*)self->interfaces;
    if (unkA8) {
        unsigned long long unk08 = unkA8->count;
        for (unsigned long long i = 0; i < unk08; ++i) {
            char* listenerArray = self->interfaces;
            Struct_140d9fd50_v8* object = (Struct_140d9fd50_v8*)((char**)(*(char**)listenerArray))[i];
            if (object) {
                if ((--object->refCount & 0x3FFFFFF) != 0) {
                    GRefCountBaseGC_323_ReleaseInternal((char*)object);
                } else {
                    GRefCountCollector_323_RemoveFromRoots(prcc, (char*)object);
                    unsigned int f = object->refCount | 0x4000000u;
                    object->refCount = f;
                    if (((f >> 0x1B) & 1) == 0) {
                        object->prev = (char*)((GRefCountBaseGC_323*)((char*)prcc->pLastPtr->pNext))->pPrev;
                        object->next = (char*)prcc->pLastPtr->pNext;
                        *(char**)&((GRefCountBaseGC_323*)((char*)prcc->pLastPtr->pNext))->pPrev = (char*)object;
                        *(char**)&prcc->pLastPtr->pNext = (char*)object;
                        prcc->pLastPtr = (GRefCountBaseGC_323*)object;
                        object->refCount |= 0x8000000u;
                    }
                }
            }
        }
    }
}
