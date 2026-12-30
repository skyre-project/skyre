// name: GASPrototype<GASTextFieldObject,GASEnvironment>::ForEachChild_GC<GRefCountBaseGC<323>::ReleaseFunctor>  // src: GUESS (confidence: high) (ExecuteForEachChild_GC, a named library slot, calls it for operation 0)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/GRefCountBaseGC_323.h"
#include "types/GRefCountCollector_323.h"
#include "types/Struct_140d8b930.h"
#include <windows.h>

namespace {
// Struct_140d8b9f0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d8b9f0_a1 {
    unsigned char _pad_0[0x80];
    unsigned char unk80[0x18];          // 80  src: SHAPE (embedded object: address only)
    unsigned char unk98[0x18];          // 98  src: SHAPE (embedded object: address only)
    void* listenerArray;                        // B0  src: GUESS (low)
};
static_assert(sizeof(Struct_140d8b9f0_a1) == 0xB8, "Struct_140d8b9f0_a1 layout");
}

namespace {
// Struct_140d8b9f0_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d8b9f0_v5 {
    unsigned char _pad_0[0x8];
    unsigned long long count;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d8b9f0_v5) == 0x10, "Struct_140d8b9f0_v5 layout");
}
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GRefCountCollector_323_RemoveFromRoots(GRefCountCollector_323* pool, char* e);  // 140cf6f90
extern "C" void GASObject_ForEachChild_GC_GRefCountBaseGC_323_ReleaseFunctor(long long owner, GRefCountCollector_323* prcc);  // 140d0fee0
extern "C" void GASFunctionRefBase_ForEachChild_GC_159d0(char** p, char* pool);  // 140d159d0

extern "C" void sub_140d8b9f0(Struct_140d8b9f0_a1* self, GRefCountCollector_323* prcc /* src: GUESS (medium) */) {
    GASObject_ForEachChild_GC_GRefCountBaseGC_323_ReleaseFunctor((long long)self, prcc);
    GASFunctionRefBase_ForEachChild_GC_159d0((char**)&self->unk80, (char*)prcc);
    GASFunctionRefBase_ForEachChild_GC_159d0((char**)&self->unk98, (char*)prcc);
    Struct_140d8b9f0_v5* unkB0 = (Struct_140d8b9f0_v5*)self->listenerArray;
    if (unkB0) {
        unsigned long long unk08 = unkB0->count;
        for (unsigned long long i = 0; i < unk08; ++i) {
            char** listenerArray = (char**)self->listenerArray;
            char** arr = (char**)*listenerArray;
            Struct_140d8b930* object = (Struct_140d8b930*)arr[i];
            if (object) {
                if ((--object->refCountAndFlags & 0x3FFFFFF) != 0) {
                    GRefCountBaseGC_323_ReleaseInternal((char*)object);
                } else {
                    GRefCountCollector_323_RemoveFromRoots(prcc, (char*)object);
                    object->refCountAndFlags |= 0x4000000u;
                    if (((object->refCountAndFlags >> 0x1B) & 1) == 0) {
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
