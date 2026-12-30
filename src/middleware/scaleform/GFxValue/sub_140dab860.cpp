// name: GASPrototype<GASBitmapData, GASEnvironment>::ForEachChild_GC<GRefCountBaseGC<323>::MarkInCycleFunctor>  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.647; declared void GASPrototype<GASBitmapData,GASEnvironment>::ForEachChild_GC<GRefCountBaseGC<323>::MarkInCycleFunctor>(GRefCountCollector<323> *)const)
#include "types/GRefCountBaseGC_323.h"
#include "types/GRefCountCollector_323.h"

namespace {
// Struct_140dab860_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dab860_result {
    unsigned char _pad_0[0x8];
    long long next;                    // 08  src: GUESS (medium)
    unsigned int refCount;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    long long prev;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dab860_result) == 0x20, "Struct_140dab860_result layout");
}

namespace {
// Struct_140dab860_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dab860_self {
    unsigned char _pad_0[0xB0];
    long long nodeArray;  // B0  src: GUESS (low)
};
static_assert(sizeof(Struct_140dab860_self) == 0xB8, "Struct_140dab860_self layout");
}

namespace {
// Struct_140dab860_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dab860_v5 {
    unsigned char _pad_0[0x8];
    unsigned long long nodeCount;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140dab860_v5) == 0x10, "Struct_140dab860_v5 layout");
}
extern "C" void GASObject_ForEachChild_GC(long long owner, long long collector);  // 140d0fbb0
extern "C" long long GASFunctionRefBase_ForEachChild_GC_15850(long long pair, long long ctx);  // 140d15850

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140dab860(long long owner /* src: GUESS (medium) */, long long collector /* src: GUESS (medium) */) {
    Struct_140dab860_self* self = (Struct_140dab860_self*)owner;
    GRefCountCollector_323* obj = (GRefCountCollector_323*)collector;
    Struct_140dab860_result* result;
    GASObject_ForEachChild_GC(owner, collector);
    GASFunctionRefBase_ForEachChild_GC_15850(owner + 0x80, collector);
    result = (Struct_140dab860_result*)GASFunctionRefBase_ForEachChild_GC_15850(owner + 0x98, collector);
    Struct_140dab860_v5* nodeArray = (Struct_140dab860_v5*)self->nodeArray;
    if (nodeArray) {
        unsigned long long nodeCount = nodeArray->nodeCount;
        for (unsigned long long i = 0; i < nodeCount; ++i) {
            result = (Struct_140dab860_result*)((long long*)(*(long long*)(self->nodeArray)))[i];
            if (result) {
                unsigned* rc = &result->refCount;
                --*rc;
                if ((((result->refCount) >> 27) & 1) == 0) {
                    result->prev = (long long)((GRefCountBaseGC_323*)(*(long long*)&obj->pLastPtr->pRCC))->pPrev;
                    result->next = (long long)obj->pLastPtr->pNext;
                    *(long long*)&((GRefCountBaseGC_323*)(*(long long*)&obj->pLastPtr->pRCC))->pPrev = (long long)result;
                    *(long long*)&obj->pLastPtr->pNext = (long long)result;
                    obj->pLastPtr = (GRefCountBaseGC_323*)result;
                    result->refCount |= 0x8000000u;
                }
            }
        }
    }
    return (long long)result;
}
