// name: GASMouseCtorFunction::ForEachChild_GC<GRefCountBaseGC<323>::MarkInCycleFunctor>  // src: GUESS (confidence: high) (ExecuteForEachChild_GC, a named library slot, calls it for operation 1)
#include "types/Struct_140dbf7f0.h"

namespace {
// Struct_140dbf7f0_unk08: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140dbf7f0_unk08 {
    unsigned char _pad_0[0x18];
    void* unk18;  // 18
};
}

namespace {
// Struct_140dbf7f0_unk58: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dbf7f0_unk58 {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
};
static_assert(sizeof(Struct_140dbf7f0_unk58) == 0x10, "Struct_140dbf7f0_unk58 layout");
}

namespace {
// Struct_140dbf7f0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dbf7f0_self {
    unsigned char _pad_0[0x78];
    char* unk78;  // 78
    unsigned char _pad_80[0x10];
    unsigned char unk90[0x8];  // 90  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140dbf7f0_self) == 0x98, "Struct_140dbf7f0_self layout");
}

namespace {
// Struct_140dbf7f0_rbx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dbf7f0_rbx {
    unsigned char _pad_0[0x58];
    void* unk58;  // 58
};
static_assert(sizeof(Struct_140dbf7f0_rbx) == 0x60, "Struct_140dbf7f0_rbx layout");
}
extern "C" void GASFunctionRefBase_ForEachChild_GC_15850(void* pair, void* ctx);  // 140d15850
extern "C" void GASObject_ForEachChild_GC(long long owner, long long collector);  // 140d0fbb0

extern "C" void sub_140dbf7f0(void* object /* src: GUESS (low) */, Struct_140dbf7f0_rbx* prcc /* src: GUESS (medium) */) {
    Struct_140dbf7f0_self* self = (Struct_140dbf7f0_self*)object;
    Struct_140dbf7f0_rbx* rbx = prcc;
    GASFunctionRefBase_ForEachChild_GC_15850(&self->unk90, prcc);
    Struct_140dbf7f0* unk78 = (Struct_140dbf7f0*)self->unk78;
    if (unk78) {
        if ((--unk78->unk10 & 0x8000000u) == 0) {
            unk78->unk18 = ((Struct_140dbf7f0_unk08*)(((Struct_140dbf7f0_unk58*)rbx->unk58)->unk08))->unk18;
            unk78->unk08 = ((Struct_140dbf7f0_unk58*)rbx->unk58)->unk08;
            ((Struct_140dbf7f0_unk08*)(((Struct_140dbf7f0_unk58*)rbx->unk58)->unk08))->unk18 = unk78;
            *(void**)&((Struct_140dbf7f0_unk58*)rbx->unk58)->unk08 = unk78;
            rbx->unk58 = unk78;
            unk78->unk10 |= 0x8000000u;
        }
    }
    return GASObject_ForEachChild_GC((long long)object, (long long)prcc);
}
