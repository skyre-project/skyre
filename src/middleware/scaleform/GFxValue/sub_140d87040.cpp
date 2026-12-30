// name: GASPrototype<GASLoadVarsObject,GASEnvironment>::ForEachChild_GC<GRefCountBaseGC<323>::MarkInCycleFunctor>  // src: GUESS (confidence: high) (ExecuteForEachChild_GC, a named library slot, calls it for operation 1)
#include "types/GRefCountBaseGC_323.h"
#include "types/GRefCountCollector_323.h"
#include <windows.h>

namespace {
// Struct_140d87040_unkB0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d87040_unkB0 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
static_assert(sizeof(Struct_140d87040_unkB0) == 0x10, "Struct_140d87040_unkB0 layout");
}

namespace {
// Struct_140d87040_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d87040_result {
    unsigned char _pad_0[0x8];
    long long next;                    // 08  src: GUESS (medium)
    unsigned int refCount;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    long long previous;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d87040_result) == 0x20, "Struct_140d87040_result layout");
}

namespace {
// Struct_140d87040_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d87040_a1 {
    unsigned char _pad_0[0x80];
    unsigned char constructorRef[0x18];  // +80  src: GUESS (low)
    unsigned char unk98[0x18];  // +98
    Struct_140d87040_unkB0* listeners;  // B0  src: GUESS (low)
};
static_assert(sizeof(Struct_140d87040_a1) == 0xB8, "Struct_140d87040_a1 layout");
}

extern "C" void GASObject_ForEachChild_GC(long long owner, GRefCountCollector_323* collector);  // 140d0fbb0
extern "C" long long GASFunctionRefBase_ForEachChild_GC_15850(long long pair, long long ctx);  // 140d15850

// Calls two sub-initialisers, then walks a node array, releasing refs and relinking into a2's list.
extern "C" long long sub_140d87040(Struct_140d87040_a1* self, GRefCountCollector_323* prcc /* src: GUESS (medium) */) {
    Struct_140d87040_result* result;
    GASObject_ForEachChild_GC((long long)self, prcc);
    GASFunctionRefBase_ForEachChild_GC_15850((unsigned long long)&self->constructorRef[0], (long long)prcc);
    result = (Struct_140d87040_result*)GASFunctionRefBase_ForEachChild_GC_15850((unsigned long long)&self->unk98[0], (long long)prcc);
    if (self->listeners) {
        unsigned long long i;
        for (i = 0; i < self->listeners->unk08; ++i) {
            result = (Struct_140d87040_result*)((long long*)(*(long long*)self->listeners))[i];
            if (result) {
                --result->refCount;
                if ((((result->refCount) >> 27) & 1) == 0) {
                    result->previous = (long long)((GRefCountBaseGC_323*)(*(long long*)&prcc->pLastPtr->pRCC))->pPrev;
                    result->next = (long long)prcc->pLastPtr->pNext;
                    *(long long*)&((GRefCountBaseGC_323*)(*(long long*)&prcc->pLastPtr->pRCC))->pPrev = (long long)result;
                    *(long long*)&prcc->pLastPtr->pNext = (long long)result;
                    prcc->pLastPtr = (GRefCountBaseGC_323*)result;
                    result->refCount |= 0x8000000u;
                }
            }
        }
    }
    return (long long)result;
}
