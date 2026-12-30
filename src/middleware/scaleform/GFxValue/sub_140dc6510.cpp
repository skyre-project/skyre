// name: GASPrototype<GASAmpMarker,GASEnvironment>::ForEachChild_GC<GRefCountBaseGC<323>::MarkInCycleFunctor>  // src: GUESS (confidence: high) (ExecuteForEachChild_GC, a named library slot, calls it for operation 1)
// sub_140dc6510: init helper over this+0x70/0x88 and an intrusive-list relink of refcounted array entries at this+0xa0
#include "types/GRefCountBaseGC_323.h"
#include "types/Struct_140d0fdd0.h"
#include "types/GRefCountCollector_323.h"

namespace {
// Struct_140dc6510_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dc6510_result {
    unsigned char _pad_0[0x8];
    long long next;                    // 08  src: GUESS (medium)
    unsigned int refCount;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    long long prev;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dc6510_result) == 0x20, "Struct_140dc6510_result layout");
}

namespace {
// Struct_140dc6510_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dc6510_v5 {
    unsigned char _pad_0[0x8];
    unsigned long long nodeCount;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140dc6510_v5) == 0x10, "Struct_140dc6510_v5 layout");
}
extern "C" void GASObject_ForEachChild_GC(long long owner, GRefCountCollector_323* collector);  // 140d0fbb0
extern "C" long long GASFunctionRefBase_ForEachChild_GC_15850(long long pair, long long ctx);  // 140d15850

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140dc6510(long long objectBase /* src: GUESS (medium) */, GRefCountCollector_323* collector /* src: GUESS (medium) */) {
    Struct_140d0fdd0* self = (Struct_140d0fdd0*)objectBase;
    Struct_140dc6510_result* result;
    GASObject_ForEachChild_GC(objectBase, collector);
    GASFunctionRefBase_ForEachChild_GC_15850((long long)(&self->unk70), (long long)collector);
    result = (Struct_140dc6510_result*)GASFunctionRefBase_ForEachChild_GC_15850((long long)(&self->unk88), (long long)collector);
    Struct_140dc6510_v5* nodeArray = (Struct_140dc6510_v5*)self->childObjects;
    if (nodeArray) {
        unsigned long long nodeCount = nodeArray->nodeCount;
        for (unsigned long long i = 0; i < nodeCount; ++i) {
            result = (Struct_140dc6510_result*)((long long*)(*(char**)(self->childObjects)))[i];
            if (result) {
                if ((--result->refCount & 0x8000000u) == 0) {
                    result->prev = (long long)((GRefCountBaseGC_323*)((char*)collector->pLastPtr->pNext))->pPrev;
                    result->next = (long long)(char*)collector->pLastPtr->pNext;
                    *(long long*)&((GRefCountBaseGC_323*)((char*)collector->pLastPtr->pNext))->pPrev = (long long)result;
                    *(long long*)(char**)&collector->pLastPtr->pNext = (long long)result;
                    collector->pLastPtr = (GRefCountBaseGC_323*)result;
                    result->refCount |= 0x8000000u;
                }
            }
        }
    }
    return (long long)result;
}
