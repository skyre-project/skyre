// name: GASPrototype<GASObject,GASEnvironment>::ForEachChild_GC<GRefCountBaseGC<323>::ScanInUseFunctor>  // src: GUESS (confidence: medium) (the object's visit, then the constructor function and the interfaces; ExecuteForEachChild_GC calls it for operation 2)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/GRefCountBaseGC_323.h"
#include "types/GRefCountCollector_323.h"

namespace {
// Struct_140d10120_unk18: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d10120_unk18 {
    unsigned char _pad_0[0x8];
    long long nextRoot;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d10120_unk18) == 0x10, "Struct_140d10120_unk18 layout");
}

namespace {
// Struct_140d10120_unk08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d10120_unk08 {
    unsigned char _pad_0[0x18];
    long long prevRoot;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d10120_unk08) == 0x20, "Struct_140d10120_unk08 layout");
}

namespace {
struct Struct_140d10120_v7;
}
namespace {
// Struct_140d10120_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d10120_a1 {
    unsigned char _pad_0[0x70];
    unsigned char getterFunction[0x18];          // 70  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char setterFunction[0x18];          // 88  src: SHAPE (embedded object: address only); name src: GUESS (low)
    Struct_140d10120_v7* elements;         // A0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d10120_a1) == 0xA8, "Struct_140d10120_a1 layout");
}

namespace {
// Struct_140d10120_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d10120_v7 {
    unsigned char _pad_0[0x8];
    unsigned long long elementCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d10120_v7) == 0x10, "Struct_140d10120_v7 layout");
}

namespace {
// Struct_140d10120_result: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d10120_result {
    unsigned char _pad_0[0x8];
    long long nextRoot;                    // 08  src: GUESS (medium)
    unsigned int refCount;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    long long prevRoot;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d10120_result) == 0x20, "Struct_140d10120_result layout");
}
extern "C" void GASObject_ForEachChild_GC_GRefCountBaseGC_323_ScanInUseFunctor(long long owner, GRefCountCollector_323* p2);  // 140d10210
extern "C" long long GASFunctionRefBase_ForEachChild_GC_15c20(long long pair, long long ctx);  // 140d15c20

extern "C" long long sub_140d10120(Struct_140d10120_a1* self, GRefCountCollector_323* prcc /* src: GUESS (medium) */) {
    GASObject_ForEachChild_GC_GRefCountBaseGC_323_ScanInUseFunctor((long long)self, prcc);
    GASFunctionRefBase_ForEachChild_GC_15c20((long long)&self->getterFunction, (long long)prcc);
    Struct_140d10120_result* result = (Struct_140d10120_result*)GASFunctionRefBase_ForEachChild_GC_15c20((long long)&self->setterFunction, (long long)prcc);
    Struct_140d10120_v7* unkA0 = self->elements;
    if (unkA0) {
        unsigned long long unk08 = unkA0->elementCount;
        for (unsigned long long i = 0; i < unk08; ++i) {
            long long* Q = *(long long**)(self->elements);
            result = (Struct_140d10120_result*)Q[i];
            if (result) {
                unsigned newRefCount = ++result->refCount;
                if (newRefCount & 0x70000000) {
                    unsigned unk10 = newRefCount & 0x8fffffff;
                    result->refCount = unk10;
                    if (unk10 & 0x8000000) {
                        ((Struct_140d10120_unk18*)result->prevRoot)->nextRoot = result->nextRoot;
                        ((Struct_140d10120_unk08*)result->nextRoot)->prevRoot = result->prevRoot;
                        result->prevRoot = (long long)((GRefCountBaseGC_323*)(*(long long*)&prcc->pLastPtr->pRCC))->pPrev;
                        result->nextRoot = (long long)prcc->pLastPtr->pNext;
                        *(long long*)&((GRefCountBaseGC_323*)(*(long long*)&prcc->pLastPtr->pRCC))->pPrev = (long long)result;
                        *(long long*)&prcc->pLastPtr->pNext = (long long)result;
                    }
                }
            }
        }
    }
    return (long long)result;
}
