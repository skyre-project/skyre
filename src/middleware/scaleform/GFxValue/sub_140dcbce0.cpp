// name: GASPrototype<GASSharedObject, GASEnvironment>::ForEachChild_GC<GRefCountBaseGC<323>::MarkInCycleFunctor>  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.647; declared void GASPrototype<GASSharedObject,GASEnvironment>::ForEachChild_GC<GRefCountBaseGC<323>::MarkInCycleFunctor>(GRefCountCollector<323> *)const)
// sub_140dcbce0: init two members, then walk array at this+0xB0 releasing/relinking nodes into list at a2+0x58.
#include "types/GRefCountBaseGC_323.h"
#include "types/GRefCountCollector_323.h"

namespace {
// Struct_140dcbce0_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dcbce0_result {
    unsigned char _pad_0[0x8];
    long long unk08;                    // 08
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0x4];
    long long unk18;  // 18
};
static_assert(sizeof(Struct_140dcbce0_result) == 0x20, "Struct_140dcbce0_result layout");
}

namespace {
// Struct_140dcbce0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dcbce0_self {
    unsigned char _pad_0[0x80];
    unsigned char unk80[0x18];          // 80  src: SHAPE (embedded object: address only)
    unsigned char unk98[0x18];          // 98  src: SHAPE (embedded object: address only)
    long long unkB0;                    // B0
};
static_assert(sizeof(Struct_140dcbce0_self) == 0xB8, "Struct_140dcbce0_self layout");
}

namespace {
// Struct_140dcbce0_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dcbce0_v5 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
static_assert(sizeof(Struct_140dcbce0_v5) == 0x10, "Struct_140dcbce0_v5 layout");
}
extern "C" void GASObject_ForEachChild_GC(long long owner, GRefCountCollector_323* collector);  // 140d0fbb0
extern "C" long long GASFunctionRefBase_ForEachChild_GC_15850(void* pair, long long ctx);  // 140d15850

extern "C" long long sub_140dcbce0(void* object /* src: GUESS (low) */, GRefCountCollector_323* prcc) {
    Struct_140dcbce0_self* self = (Struct_140dcbce0_self*)object;
    Struct_140dcbce0_result* result;
    GASObject_ForEachChild_GC((long long)object, prcc);
    GASFunctionRefBase_ForEachChild_GC_15850(&self->unk80, (long long)prcc);
    result = (Struct_140dcbce0_result*)GASFunctionRefBase_ForEachChild_GC_15850(&self->unk98, (long long)prcc);
    Struct_140dcbce0_v5* unkB0 = (Struct_140dcbce0_v5*)self->unkB0;
    if (unkB0) {
        unsigned long long unk08 = unkB0->unk08;
        for (unsigned long long i = 0; i < unk08; ++i) {
            result = (Struct_140dcbce0_result*)((long long*)(*(long long*)(self->unkB0)))[i];
            if (result) {
                if ((--result->unk10 & 0x8000000u) == 0) {
                    result->unk18 =
                        (long long)((GRefCountBaseGC_323*)(*(long long*)&prcc->pLastPtr->pRCC))->pPrev;
                    result->unk08 =
                        (long long)prcc->pLastPtr->pNext;
                    *(long long*)&((GRefCountBaseGC_323*)(*(long long*)&prcc->pLastPtr->pRCC))->pPrev = (long long)result;
                    *(long long*)&prcc->pLastPtr->pNext = (long long)result;
                    prcc->pLastPtr = (GRefCountBaseGC_323*)result;
                    result->unk10 |= 0x8000000u;
                }
            }
        }
    }
    return (long long)result;
}
