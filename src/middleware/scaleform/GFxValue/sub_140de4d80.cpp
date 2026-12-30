// name: GASPrototype<GASColorMatrixFilterObject,GASEnvironment>::ForEachChild_GC<GRefCountBaseGC<323>::MarkInCycleFunctor>  // src: GUESS (confidence: high) (ExecuteForEachChild_GC, a named library slot, calls it for operation 1)
// sub_140de4d80: release/relink loop over the array at +0x140, then two sub-calls
#include "types/GRefCountBaseGC_323.h"
#include "types/Struct_140ddd240.h"
#include "types/GRefCountCollector_323.h"

namespace {
// Struct_140de4d80_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140de4d80_result {
    unsigned char _pad_0[0x8];
    long long next;                    // 08  src: GUESS (medium)
    unsigned char refCount[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    long long prev;                    // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140de4d80_result) == 0x20, "Struct_140de4d80_result layout");
}

namespace {
// Struct_140de4d80_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140de4d80_v5 {
    unsigned char _pad_0[0x8];
    unsigned long long count;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140de4d80_v5) == 0x10, "Struct_140de4d80_v5 layout");
}
extern "C" void GASObject_ForEachChild_GC(long long owner, GRefCountCollector_323* collector);  // 140d0fbb0
extern "C" long long GASFunctionRefBase_ForEachChild_GC_15850(void* pair, long long ctx);  // 140d15850

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140de4d80(void* objectBase /* src: GUESS (medium) */, GRefCountCollector_323* collector /* src: GUESS (low) */) {
    Struct_140ddd240* self = (Struct_140ddd240*)objectBase;
    Struct_140de4d80_result* result;
    GASObject_ForEachChild_GC((long long)objectBase, collector);
    GASFunctionRefBase_ForEachChild_GC_15850(&self->unk110, (long long)collector);
    result = (Struct_140de4d80_result*)GASFunctionRefBase_ForEachChild_GC_15850(&self->unk128, (long long)collector);
    Struct_140de4d80_v5* childArray = (Struct_140de4d80_v5*)self->unk140;
    if (childArray) {
        unsigned long long n = childArray->count;
        for (unsigned long long i = 0; i < n; ++i) {
            result = (Struct_140de4d80_result*)((long long*)(*(char**)(self->unk140)))[i];
            if (result) {
                unsigned int* rc = (unsigned int*)&result->refCount;
                if ((--*rc & 0x8000000u) == 0) {
                    result->prev = (long long)((GRefCountBaseGC_323*)((char*)collector->pLastPtr->pNext))->pPrev;
                    result->next = (long long)(char*)collector->pLastPtr->pNext;
                    *(long long*)&((GRefCountBaseGC_323*)((char*)collector->pLastPtr->pNext))->pPrev = (long long)result;
                    *(long long*)(char**)&collector->pLastPtr->pNext = (long long)result;
                    collector->pLastPtr = (GRefCountBaseGC_323*)result;
                    *rc |= 0x8000000u;
                }
            }
        }
    }
    return (long long)result;
}
