// name: GASPrototype<GASTextFieldObject,GASEnvironment>::ForEachChild_GC<GRefCountBaseGC<323>::MarkInCycleFunctor>  // src: GUESS (confidence: high) (ExecuteForEachChild_GC, a named library slot, calls it for operation 1)
// sub_140d8b930: call three init/update helpers, then walk the a1[0x16] pointer array and relink each live entry into a2's intrusive list.
#include "types/GRefCountBaseGC_323.h"
#include "types/GRefCountCollector_323.h"

namespace {
// Struct_140d8b930_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d8b930_result {
    unsigned char _pad_0[0x8];
    long long next;                    // 08  src: GUESS (medium)
    unsigned int refCount;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    long long prev;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d8b930_result) == 0x20, "Struct_140d8b930_result layout");
}

namespace {
// Struct_140d8b930_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d8b930_p {
    unsigned char _pad_0[0x80];
    unsigned char firstFunction[0x18];          // 80  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char secondFunction[0x18];          // 98  src: SHAPE (embedded object: address only); name src: GUESS (low)
    long long entryArray;                    // B0  src: GUESS (low)
};
static_assert(sizeof(Struct_140d8b930_p) == 0xB8, "Struct_140d8b930_p layout");
}

namespace {
// Struct_140d8b930_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d8b930_v5 {
    unsigned char _pad_0[0x8];
    unsigned long long entryCount;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140d8b930_v5) == 0x10, "Struct_140d8b930_v5 layout");
}
extern "C" void GASObject_ForEachChild_GC(long long owner, GRefCountCollector_323* collector);  // 140d0fbb0
extern "C" long long GASFunctionRefBase_ForEachChild_GC_15850(long long pair, long long ctx);  // 140d15850

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140d8b930(Struct_140d8b930_p* p, GRefCountCollector_323* collector /* src: GUESS (medium) */) {
    Struct_140d8b930_result* result;
    GASObject_ForEachChild_GC((long long)p, collector);
    GASFunctionRefBase_ForEachChild_GC_15850((long long)&p->firstFunction, (long long)collector);
    result = (Struct_140d8b930_result*)GASFunctionRefBase_ForEachChild_GC_15850((long long)&p->secondFunction, (long long)collector);
    Struct_140d8b930_v5* entryArray = (Struct_140d8b930_v5*)p->entryArray;
    if (entryArray) {
        unsigned long long entryCount = entryArray->entryCount;
        for (unsigned long long i = 0; i < entryCount; ++i) {
            result = (Struct_140d8b930_result*)((long long*)(*(char**)p->entryArray))[i];
            if (result) {
                unsigned v = --result->refCount;
                if ((v & 0x8000000u) == 0) {
                    result->prev = (long long)((GRefCountBaseGC_323*)(*(long long*)&collector->pLastPtr->pRCC))->pPrev;
                    result->next = (long long)collector->pLastPtr->pNext;
                    *(long long*)&((GRefCountBaseGC_323*)(*(long long*)&collector->pLastPtr->pRCC))->pPrev = (long long)result;
                    *(long long*)&collector->pLastPtr->pNext = (long long)result;
                    collector->pLastPtr = (GRefCountBaseGC_323*)result;
                    result->refCount |= 0x8000000u;
                }
            }
        }
    }
    return (long long)result;
}
