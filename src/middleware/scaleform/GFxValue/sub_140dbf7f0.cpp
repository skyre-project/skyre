// name: GASMouseCtorFunction::ForEachChild_GC<GRefCountBaseGC<323>::MarkInCycleFunctor>  // src: GUESS (confidence: high) (ExecuteForEachChild_GC, a named library slot, calls it for operation 1)
#include "types/Struct_140dbf7f0.h"

namespace {
// Struct_140dbf7f0_unk08: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140dbf7f0_unk08 {
    unsigned char _pad_0[0x18];
    void* prev;  // 18  src: GUESS (medium)
};
}

namespace {
// Struct_140dbf7f0_unk58: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dbf7f0_unk58 {
    unsigned char _pad_0[0x8];
    char* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dbf7f0_unk58) == 0x10, "Struct_140dbf7f0_unk58 layout");
}

namespace {
// Struct_140dbf7f0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dbf7f0_self {
    unsigned char _pad_0[0x78];
    char* child;  // 78  src: GUESS (low)
    unsigned char _pad_80[0x10];
    unsigned char functionRef[0x8];  // 90  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140dbf7f0_self) == 0x98, "Struct_140dbf7f0_self layout");
}

namespace {
// Struct_140dbf7f0_rbx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dbf7f0_rbx {
    unsigned char _pad_0[0x58];
    void* lastNode;  // 58  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dbf7f0_rbx) == 0x60, "Struct_140dbf7f0_rbx layout");
}
extern "C" void GASFunctionRefBase_ForEachChild_GC_15850(void* pair, void* ctx);  // 140d15850
extern "C" void GASObject_ForEachChild_GC(long long owner, long long collector);  // 140d0fbb0

extern "C" void sub_140dbf7f0(void* object /* src: GUESS (low) */, Struct_140dbf7f0_rbx* prcc /* src: GUESS (medium) */) {
    Struct_140dbf7f0_self* self = (Struct_140dbf7f0_self*)object;
    Struct_140dbf7f0_rbx* rbx = prcc;
    GASFunctionRefBase_ForEachChild_GC_15850(&self->functionRef, prcc);
    Struct_140dbf7f0* unk78 = (Struct_140dbf7f0*)self->child;
    if (unk78) {
        if ((--unk78->refCountAndFlags & 0x8000000u) == 0) {
            unk78->prev = ((Struct_140dbf7f0_unk08*)(((Struct_140dbf7f0_unk58*)rbx->lastNode)->next))->prev;
            unk78->next = ((Struct_140dbf7f0_unk58*)rbx->lastNode)->next;
            ((Struct_140dbf7f0_unk08*)(((Struct_140dbf7f0_unk58*)rbx->lastNode)->next))->prev = unk78;
            *(void**)&((Struct_140dbf7f0_unk58*)rbx->lastNode)->next = unk78;
            rbx->lastNode = unk78;
            unk78->refCountAndFlags |= 0x8000000u;
        }
    }
    return GASObject_ForEachChild_GC((long long)object, (long long)prcc);
}
