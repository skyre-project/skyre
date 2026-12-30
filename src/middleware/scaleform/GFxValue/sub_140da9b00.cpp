// name: GASPrototype<GASTransformObject, GASEnvironment>::ForEachChild_GC<GRefCountBaseGC<323>::MarkInCycleFunctor>  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.647, 1 matched callees agree; declared void GASPrototype<GASTransformObject,GASEnvironment>::ForEachChild_GC<GRefCountBaseGC<323>::MarkInCycleFunctor>(GRefCountCollector<323> *)const)
#include "types/GRefCountBaseGC_323.h"
#include "types/GRefCountCollector_323.h"
#include "types/Struct_140da9b00.h"

namespace {
// Struct_140da9b00_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140da9b00_p {
    unsigned char _pad_0[0x98];
    unsigned char unk98[0x18];          // 98  src: SHAPE (embedded object: address only)
    unsigned char unkB0[0x8];           // B0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140da9b00_p) == 0xB8, "Struct_140da9b00_p layout");
}

namespace {
// Struct_140da9b00_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140da9b00_result {
    unsigned char _pad_0[0x8];
    void* next;                        // 08  src: GUESS (medium)
    unsigned int refCount;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    void* prev;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140da9b00_result) == 0x20, "Struct_140da9b00_result layout");
}

namespace {
// Struct_140da9b00_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140da9b00_v5 {
    unsigned char _pad_0[0x8];
    unsigned long long count;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140da9b00_v5) == 0x10, "Struct_140da9b00_v5 layout");
}
extern "C" void GASTransformObject_ForEachChild_GC_a9bc0(void* self, GRefCountCollector_323*);  // 140da9bc0
extern "C" void* GASFunctionRefBase_ForEachChild_GC_15850(void* pair, void* ctx);  // 140d15850

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140da9b00(void* objectBase /* src: GUESS (medium) */, GRefCountCollector_323* prcc /* src: GUESS (medium) */) {
    Struct_140da9b00* p = (Struct_140da9b00*)objectBase;
    Struct_140da9b00_result* result;
    GASTransformObject_ForEachChild_GC_a9bc0(objectBase, prcc);
    GASFunctionRefBase_ForEachChild_GC_15850(((Struct_140da9b00_p*)p)->unk98, prcc);
    result = (Struct_140da9b00_result*)GASFunctionRefBase_ForEachChild_GC_15850(((Struct_140da9b00_p*)p)->unkB0, prcc);
    Struct_140da9b00_v5* nodeArray = (Struct_140da9b00_v5*)p->unkC8;
    if (nodeArray) {
        unsigned long long n = nodeArray->count;
        for (unsigned long long i = 0; i < n; ++i) {
            result = (Struct_140da9b00_result*)(*(void***)p->unkC8)[i];
            if (result) {
                unsigned* rc = &result->refCount;
                --*rc;
                if ((*rc & 0x8000000u) == 0) {
                    result->prev =
                        (void*)((GRefCountBaseGC_323*)((char*)prcc->pLastPtr->pNext))->pPrev;
                    result->next =
                        (char*)prcc->pLastPtr->pNext;
                    *(void**)&((GRefCountBaseGC_323*)((char*)prcc->pLastPtr->pNext))->pPrev = result;
                    *(void**)(char**)&prcc->pLastPtr->pNext = result;
                    prcc->pLastPtr = (GRefCountBaseGC_323*)result;
                    result->refCount |= 0x8000000u;
                }
            }
        }
    }
    return result;
}
