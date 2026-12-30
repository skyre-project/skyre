// name: GASPrototype<GASMouse,GASEnvironment>::ForEachChild_GC<GRefCountBaseGC<323>::MarkInCycleFunctor>  // src: GUESS (confidence: high) (ExecuteForEachChild_GC, a named library slot, calls it for operation 1)
// sub_140dbf730: calls two init helpers, then walks the array at this+0xA0, unlinking each non-zero entry with refcount-bit clear and re-linking it at the head of the list at a2+0x58.
#include "types/GRefCountBaseGC_323.h"
#include "types/GRefCountCollector_323.h"
#include "types/Struct_140dbf730.h"

namespace {
struct Struct_140dbf730_result;
}
namespace {
// Struct_140dbf730_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dbf730_unk00 {
    Struct_140dbf730_result* firstElement;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140dbf730_unk00) == 0x8, "Struct_140dbf730_unk00 layout");
}

namespace {
// Struct_140dbf730_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dbf730_result {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dbf730_result) == 0x14, "Struct_140dbf730_result layout");
}

namespace {
// Struct_140dbf730_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dbf730_v5 {
    unsigned char _pad_0[0x8];
    unsigned long long elementCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dbf730_v5) == 0x10, "Struct_140dbf730_v5 layout");
}

namespace {
// Struct_140dbf730_a1_unkA0: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140dbf730_a1::unkA0; class not known)
struct Struct_140dbf730_a1_unkA0 {
    long long unk00;  // 00
};
static_assert(sizeof(Struct_140dbf730_a1_unkA0) == 0x8, "Struct_140dbf730_a1_unkA0 layout");
}

namespace {
// Struct_140dbf730_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dbf730_a1 {
    unsigned char _pad_0[0x70];
    unsigned char unk70[0x18];          // 70  src: SHAPE (embedded object: address only)
    unsigned char unk88[0x18];          // 88  src: SHAPE (embedded object: address only)
    Struct_140dbf730_a1_unkA0* childArray;   // A0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dbf730_a1) == 0xA8, "Struct_140dbf730_a1 layout");
}
extern "C" void GASObject_ForEachChild_GC(long long owner, GRefCountCollector_323* collector);  // 140d0fbb0
extern "C" long long GASFunctionRefBase_ForEachChild_GC_15850(void* pair, long long ctx);  // 140d15850

extern "C" long long sub_140dbf730(Struct_140dbf730_a1* self, GRefCountCollector_323* prcc /* src: GUESS (medium) */) {
    GASObject_ForEachChild_GC((long long)self, prcc);
    GASFunctionRefBase_ForEachChild_GC_15850(&self->unk70, (long long)prcc);
    Struct_140dbf730_result* result = (Struct_140dbf730_result*)GASFunctionRefBase_ForEachChild_GC_15850(&self->unk88, (long long)prcc);
    Struct_140dbf730_v5* unkA0 = (Struct_140dbf730_v5*)self->childArray;
    if (unkA0) {
        unsigned long long unk08 = unkA0->elementCount;
        for (unsigned long long i = 0; i < unk08; ++i) {
            result = (Struct_140dbf730_result*)self->childArray->unk00;
            result = ((Struct_140dbf730_unk00*)self->childArray->unk00)->firstElement;
            result = (Struct_140dbf730_result*)self->childArray->unk00;
            result = ((Struct_140dbf730_unk00*)self->childArray->unk00)->firstElement;
            result = 0;
            result = (Struct_140dbf730_result*)self->childArray->unk00;
            result = (Struct_140dbf730_result*)self->childArray->unk00;
            result = (Struct_140dbf730_result*)((long long*)self->childArray->unk00)[i];
            if (result) {
                unsigned* rc = &result->refCount;
                --*rc;
                if (((result->refCount) >> 27 & 1) == 0) {
                    Struct_140dbf730* node = (Struct_140dbf730*)result;
                    *(long long*)&node->prev = (long long)((GRefCountBaseGC_323*)((char*)prcc->pLastPtr->pNext))->pPrev;
                    node->next = (char*)prcc->pLastPtr->pNext;
                    *(long long*)&((GRefCountBaseGC_323*)((char*)prcc->pLastPtr->pNext))->pPrev = (long long)result;
                    *(long long*)(char**)&prcc->pLastPtr->pNext = (long long)result;
                    prcc->pLastPtr = (GRefCountBaseGC_323*)result;
                    node->refCountAndFlags |= 0x8000000u;
                }
            }
        }
    }
    return (long long)result;
}
