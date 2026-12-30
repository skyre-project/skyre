// name: GASPrototype<GASKeyObject,GASEnvironment>::ForEachChild_GC<GRefCountBaseGC<323>::MarkInCycleFunctor>  // src: GUESS (confidence: high) (ExecuteForEachChild_GC, a named library slot, calls it for operation 1)
// sub_140dbe1d0: call two helpers, then walk array at +0xA0 releasing/relinking entries into list at a2+0x58.
#include "types/GRefCountBaseGC_323.h"
#include "types/GRefCountCollector_323.h"

namespace {
struct Struct_140dbe1d0_v5;
}
namespace {
// Struct_140dbe1d0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dbe1d0_a1 {
    unsigned char _pad_0[0x70];
    unsigned char unk70[0x18];          // 70  src: SHAPE (embedded object: address only)
    unsigned char unk88[0x18];          // 88  src: SHAPE (embedded object: address only)
    Struct_140dbe1d0_v5* listeners;         // A0  src: GUESS (low)
};
static_assert(sizeof(Struct_140dbe1d0_a1) == 0xA8, "Struct_140dbe1d0_a1 layout");
}

namespace {
// Struct_140dbe1d0_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dbe1d0_result {
    unsigned char _pad_0[0x8];
    long long next;                    // 08  src: GUESS (medium)
    unsigned int refCount;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    long long prev;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dbe1d0_result) == 0x20, "Struct_140dbe1d0_result layout");
}

namespace {
// Struct_140dbe1d0_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dbe1d0_v5 {
    unsigned char _pad_0[0x8];
    unsigned long long count;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dbe1d0_v5) == 0x10, "Struct_140dbe1d0_v5 layout");
}
extern "C" void GASObject_ForEachChild_GC(long long owner, GRefCountCollector_323* collector);  // 140d0fbb0
extern "C" long long GASFunctionRefBase_ForEachChild_GC_15850(long long pair, long long ctx);  // 140d15850

extern "C" long long sub_140dbe1d0(Struct_140dbe1d0_a1* self, GRefCountCollector_323* prcc /* src: GUESS (medium) */) {
    Struct_140dbe1d0_result* result;
    GASObject_ForEachChild_GC((long long)self, prcc);
    GASFunctionRefBase_ForEachChild_GC_15850((long long)&self->unk70, (long long)prcc);
    result = (Struct_140dbe1d0_result*)GASFunctionRefBase_ForEachChild_GC_15850((long long)&self->unk88, (long long)prcc);
    Struct_140dbe1d0_v5* unkA0 = self->listeners;
    if (unkA0) {
        unsigned long long unk08 = unkA0->count;
        for (unsigned long long i = 0; i < unk08; ++i) {
            result = (Struct_140dbe1d0_result*)((long long*)(*(char**)self->listeners))[i];
            if (result) {
                unsigned* rc = &result->refCount;
                --*rc;
                if ((((*rc) >> 27) & 1) == 0) {
                    result->prev = (long long)((GRefCountBaseGC_323*)((char*)prcc->pLastPtr->pNext))->pPrev;
                    result->next = (long long)(char*)prcc->pLastPtr->pNext;
                    *(long long*)&((GRefCountBaseGC_323*)((char*)prcc->pLastPtr->pNext))->pPrev = (long long)result;
                    *(long long*)(char**)&prcc->pLastPtr->pNext = (long long)result;
                    prcc->pLastPtr = (GRefCountBaseGC_323*)result;
                    result->refCount |= 0x8000000u;
                }
            }
        }
    }
    return (long long)result;
}
