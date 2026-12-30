// name: GASPrototype<GASTextFormatObject,GASEnvironment>::ForEachChild_GC<GRefCountBaseGC<323>::ReleaseFunctor>  // src: GUESS (confidence: high) (ExecuteForEachChild_GC, a named library slot, calls it for operation 0)
// locals: src: GUESS (confidence: medium) (named from their use)
// Walks the a1+0x108 pointer array: releases refs, relinks zero-refcount entries into a2's list.
#include "types/GRefCountBaseGC_323.h"
#include "types/GRefCountCollector_323.h"
#include "types/Struct_140dc7b60.h"

namespace {
struct Struct_140dc7b60_v4;
}
namespace {
// Struct_140dc7b60_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dc7b60_a1 {
    unsigned char _pad_0[0xD8];
    unsigned char firstFunction[0x18];          // D8  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char secondFunction[0x18];          // F0  src: SHAPE (embedded object: address only); name src: GUESS (low)
    Struct_140dc7b60_v4* listeners;        // 108  src: GUESS (low)
};
static_assert(sizeof(Struct_140dc7b60_a1) == 0x110, "Struct_140dc7b60_a1 layout");
}

namespace {
// Struct_140dc7b60_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dc7b60_v4 {
    unsigned char _pad_0[0x8];
    unsigned long long count;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dc7b60_v4) == 0x10, "Struct_140dc7b60_v4 layout");
}
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GRefCountCollector_323_RemoveFromRoots(GRefCountCollector_323* pool, char* e);  // 140cf6f90
extern "C" void GASObject_ForEachChild_GC_GRefCountBaseGC_323_ReleaseFunctor(long long owner, GRefCountCollector_323* prcc);  // 140d0fee0
extern "C" void GASFunctionRefBase_ForEachChild_GC_159d0(char** p, char* pool);  // 140d159d0

extern "C" void sub_140dc7b60(Struct_140dc7b60_a1* self, GRefCountCollector_323* prcc /* src: GUESS (medium) */) {
    GASObject_ForEachChild_GC_GRefCountBaseGC_323_ReleaseFunctor((long long)self, prcc);
    GASFunctionRefBase_ForEachChild_GC_159d0((char**)&self->firstFunction, (char*)prcc);
    GASFunctionRefBase_ForEachChild_GC_159d0((char**)&self->secondFunction, (char*)prcc);
    Struct_140dc7b60_v4* unk108 = self->listeners;
    if (unk108) {
        unsigned long long n = unk108->count;
        for (unsigned long long i = 0; i < n; ++i) {
            Struct_140dc7b60* object = (Struct_140dc7b60*)((char**)(*(char**)(self->listeners)))[i];
            if (object) {
                --object->refCountAndFlags;
                if ((object->refCountAndFlags & 0x3ffffff) != 0) {
                    GRefCountBaseGC_323_ReleaseInternal((char*)object);
                } else {
                    GRefCountCollector_323_RemoveFromRoots(prcc, (char*)object);
                    unsigned f = object->refCountAndFlags | 0x4000000u;
                    object->refCountAndFlags = f;
                    if (((f >> 27) & 1) == 0) {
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
