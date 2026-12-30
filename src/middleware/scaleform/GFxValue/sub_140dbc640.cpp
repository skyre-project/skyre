// name: GASPrototype<GASDate,GASEnvironment>::ForEachChild_GC<GRefCountBaseGC<323>::MarkInCycleFunctor>  // src: GUESS (confidence: high) (ExecuteForEachChild_GC, a named library slot, calls it for operation 1)
// sub_140dbc640: calls two helpers, then walks the array at this+0xd0 and relinks each zero-refcount entry into the list at a2+0x58.
#include "types/GRefCountBaseGC_323.h"
#include "types/GRefCountCollector_323.h"

namespace {
// Struct_140dbc640_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dbc640_result {
    unsigned char _pad_0[0x8];
    long long next;                    // 08  src: GUESS (medium)
    unsigned int refCount;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    long long prev;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dbc640_result) == 0x20, "Struct_140dbc640_result layout");
}

namespace {
// Struct_140dbc640_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dbc640_v5 {
    unsigned char _pad_0[0x8];
    unsigned long long listenerCount;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140dbc640_v5) == 0x10, "Struct_140dbc640_v5 layout");
}

namespace {
// Struct_140dbc640_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dbc640_a1 {
    unsigned char _pad_0[0xA0];
    unsigned char unkA0[0x18];          // A0  src: SHAPE (embedded object: address only)
    unsigned char unkB8[0x18];          // B8  src: SHAPE (embedded object: address only)
    void* listeners;                        // D0  src: GUESS (low)
};
static_assert(sizeof(Struct_140dbc640_a1) == 0xD8, "Struct_140dbc640_a1 layout");
}
extern "C" void GASObject_ForEachChild_GC(long long owner, GRefCountCollector_323* collector);  // 140d0fbb0
extern "C" long long GASFunctionRefBase_ForEachChild_GC_15850(long long pair, long long ctx);  // 140d15850

extern "C" long long sub_140dbc640(Struct_140dbc640_a1* self, GRefCountCollector_323* prcc /* src: GUESS (medium) */) {
    Struct_140dbc640_result* result;
    GASObject_ForEachChild_GC((long long)self, prcc);
    GASFunctionRefBase_ForEachChild_GC_15850((long long)&self->unkA0, (long long)prcc);
    result = (Struct_140dbc640_result*)GASFunctionRefBase_ForEachChild_GC_15850((long long)&self->unkB8, (long long)prcc);
    Struct_140dbc640_v5* unkD0 = (Struct_140dbc640_v5*)self->listeners;
    if (unkD0) {
        unsigned long long unk08 = unkD0->listenerCount;
        for (unsigned long long i = 0; i < unk08; ++i) {
            result = (Struct_140dbc640_result*)(*(long long*)(*(long long*)(self->listeners)) + 0); /* placeholder replaced below */
            result = (Struct_140dbc640_result*)*(long long*)((long long)self->listeners + 0);
            result = (Struct_140dbc640_result*)*(long long*)(*(char**)self->listeners + 0);
            result = (Struct_140dbc640_result*)((long long*)(*(long long*)self->listeners))[i];
            if (result) {
                unsigned int f = --result->refCount;
                if (((f >> 27) & 1) == 0) {
                    result->prev = (long long)((GRefCountBaseGC_323*)(*(long long*)&prcc->pLastPtr->pRCC))->pPrev;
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
