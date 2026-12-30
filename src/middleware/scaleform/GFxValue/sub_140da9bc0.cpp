// name: GASTransformObject::ForEachChild_GC<GRefCountBaseGC<323>::MarkInCycleFunctor>  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.737; declared void GASTransformObject::ForEachChild_GC<GRefCountBaseGC<323>::MarkInCycleFunctor>(GRefCountCollector<323> *)const)
#include "types/GRefCountBaseGC_323.h"
#include "types/GRefCountCollector_323.h"
#include "types/Struct_140da9b00.h"

namespace {
// Struct_140da9bc0_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140da9bc0_result {
    unsigned char _pad_0[0x8];
    long long next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140da9bc0_result) == 0x10, "Struct_140da9bc0_result layout");
}

namespace {
// Struct_140da9bc0_v: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140da9bc0_v {
    unsigned char _pad_0[0x8];
    long long next;                    // 08  src: GUESS (medium)
    unsigned int refCount;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    long long prev;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140da9bc0_v) == 0x20, "Struct_140da9bc0_v layout");
}
extern "C" void GASObject_ForEachChild_GC(long long owner, GRefCountCollector_323* collector);  // 140d0fbb0

extern "C" long long sub_140da9bc0(Struct_140da9b00* self, GRefCountCollector_323* prcc) {
    Struct_140da9bc0_result* result;
    Struct_140da9bc0_v* v;
    GASObject_ForEachChild_GC((long long)self, prcc);
    v = (Struct_140da9bc0_v*)self->unk78;
    if (v) {
        result = (Struct_140da9bc0_result*)(--v->refCount >> 0x1B);
        if ((v->refCount & 0x8000000u) == 0) {
            v->prev = (long long)((GRefCountBaseGC_323*)(*(long long*)&prcc->pLastPtr->pRCC))->pPrev;
            v->next = (long long)prcc->pLastPtr->pNext;
            *(long long*)&((GRefCountBaseGC_323*)(*(long long*)&prcc->pLastPtr->pRCC))->pPrev = (long long)v;
            result = (Struct_140da9bc0_result*)prcc->pLastPtr;
            result->next = (long long)v;
            prcc->pLastPtr = (GRefCountBaseGC_323*)v;
            v->refCount |= 0x8000000u;
        }
    }
    v = (Struct_140da9bc0_v*)self->unk80;
    if (v) {
        result = (Struct_140da9bc0_result*)(--v->refCount >> 0x1B);
        if ((v->refCount & 0x8000000u) == 0) {
            v->prev = (long long)((GRefCountBaseGC_323*)(*(long long*)&prcc->pLastPtr->pRCC))->pPrev;
            v->next = (long long)prcc->pLastPtr->pNext;
            *(long long*)&((GRefCountBaseGC_323*)(*(long long*)&prcc->pLastPtr->pRCC))->pPrev = (long long)v;
            result = (Struct_140da9bc0_result*)prcc->pLastPtr;
            result->next = (long long)v;
            prcc->pLastPtr = (GRefCountBaseGC_323*)v;
            v->refCount |= 0x8000000u;
        }
    }
    v = (Struct_140da9bc0_v*)self->unk88;
    if (v) {
        result = (Struct_140da9bc0_result*)(--v->refCount >> 0x1B);
        if ((v->refCount & 0x8000000u) == 0) {
            v->prev = (long long)((GRefCountBaseGC_323*)(*(long long*)&prcc->pLastPtr->pRCC))->pPrev;
            v->next = (long long)prcc->pLastPtr->pNext;
            *(long long*)&((GRefCountBaseGC_323*)(*(long long*)&prcc->pLastPtr->pRCC))->pPrev = (long long)v;
            result = (Struct_140da9bc0_result*)prcc->pLastPtr;
            result->next = (long long)v;
            prcc->pLastPtr = (GRefCountBaseGC_323*)v;
            v->refCount |= 0x8000000u;
        }
    }
    return (long long)result;
}
