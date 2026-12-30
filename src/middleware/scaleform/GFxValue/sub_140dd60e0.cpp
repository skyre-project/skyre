// name: GASPrototype<GASButtonObject, GASEnvironment>::ForEachChild_GC<GRefCountBaseGC<323>::MarkInCycleFunctor>  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.647; declared void GASPrototype<GASButtonObject,GASEnvironment>::ForEachChild_GC<GRefCountBaseGC<323>::MarkInCycleFunctor>(GRefCountCollector<323> *)const)
#include "types/GRefCountBaseGC_323.h"
#include "types/GRefCountCollector_323.h"

namespace {
// Struct_140dd60e0_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dd60e0_result {
    unsigned char _pad_0[0x8];
    long long next;                    // 08  src: GUESS (medium)
    unsigned char refCount[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    long long prev;                    // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dd60e0_result) == 0x20, "Struct_140dd60e0_result layout");
}

namespace {
// Struct_140dd60e0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dd60e0_self {
    unsigned char _pad_0[0xA8];
    long long childArray;  // A8  src: GUESS (low)
};
static_assert(sizeof(Struct_140dd60e0_self) == 0xB0, "Struct_140dd60e0_self layout");
}

namespace {
// Struct_140dd60e0_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dd60e0_v5 {
    unsigned char _pad_0[0x8];
    unsigned long long childCount;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140dd60e0_v5) == 0x10, "Struct_140dd60e0_v5 layout");
}
extern "C" void GASObject_ForEachChild_GC(long long owner, long long collector);  // 140d0fbb0
extern "C" long long GASFunctionRefBase_ForEachChild_GC_15850(long long pair, long long ctx);  // 140d15850

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140dd60e0(long long objectBase /* src: GUESS (medium) */, long long collector /* src: GUESS (low) */) {
    Struct_140dd60e0_self* self = (Struct_140dd60e0_self*)objectBase;
    GRefCountCollector_323* b = (GRefCountCollector_323*)collector;
    Struct_140dd60e0_result* result;
    GASObject_ForEachChild_GC(objectBase, collector);
    GASFunctionRefBase_ForEachChild_GC_15850(objectBase + 0x78, collector);
    result = (Struct_140dd60e0_result*)GASFunctionRefBase_ForEachChild_GC_15850(objectBase + 0x90, collector);
    Struct_140dd60e0_v5* childArray = (Struct_140dd60e0_v5*)self->childArray;
    if (childArray) {
        unsigned long long childCount = childArray->childCount;
        for (unsigned long long i = 0; i < childCount; ++i) {
            result = (Struct_140dd60e0_result*)((long long*)(*(long long*)(self->childArray)))[i];
            if (result) {
                unsigned* rc = (unsigned*)&result->refCount;
                --*rc;
                if ((((*rc) >> 27) & 1) == 0) {
                    result->prev = (long long)((GRefCountBaseGC_323*)(*(long long*)&b->pLastPtr->pRCC))->pPrev;
                    result->next = (long long)b->pLastPtr->pNext;
                    *(long long*)&((GRefCountBaseGC_323*)(*(long long*)&b->pLastPtr->pRCC))->pPrev = (long long)result;
                    *(long long*)&b->pLastPtr->pNext = (long long)result;
                    b->pLastPtr = (GRefCountBaseGC_323*)result;
                    *rc |= 0x8000000u;
                }
            }
        }
    }
    return (long long)result;
}
