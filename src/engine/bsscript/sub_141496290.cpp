#include "types/Struct_140383dd0.h"
#include <intrin.h>

namespace {
// Struct_141496290_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141496290_unk20 {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141496290_unk20) == 0x10, "Struct_141496290_unk20 layout");
}

namespace {
// Struct_141496290_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141496290_self {
    unsigned char _pad_0[0x38];
    void* unk38;  // 38
};
static_assert(sizeof(Struct_141496290_self) == 0x40, "Struct_141496290_self layout");
}

namespace {
// Struct_141496290_src: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141496290_src {
    unsigned char _pad_0[0x38];
    unsigned char unk38[0x8];  // 38  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141496290_src) == 0x40, "Struct_141496290_src layout");
}
// name: sub_141496290 copy-construct record  // src: GUESS (confidence: medium) (copy of 0x48-byte record with unwind cleanup)
// sub_141496290: copy-construct a 0x48-byte record (2 BSFixedString slots, scalars, two refcounted pointers,
// trailing BSFixedString) from a2 into a1; returns a1.  Unwind actions (release built members) via nested try/catch.
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040: BSFixedString copy
extern "C" void BSFixedString_dtor(void* p);  // 1401c69f0: BSFixedString release
extern "C" void NiPointer_Release_cd250(void* p);  // 1409cd250: refcounted ptr release

extern "C" Struct_140383dd0* sub_141496290(Struct_140383dd0* self /* src: GUESS (high) */, Struct_140383dd0* src /* src: GUESS (high) */) {
    BSFixedString_ctor_b1040(self, src);
    try {
        BSFixedString_ctor_b1040(&self->propName[0], &src->propName[0]);
        try {
            self->propType = src->propType;
            self->accessFlags = src->accessFlags;
            self->getFunction = src->getFunction;
            // refcount bump on the copied pointer at +0x20
            if (src->getFunction) _InterlockedIncrement((volatile long*)((Struct_141496290_unk20*)src->getFunction)->refCount);
            try {
                self->setFunction = src->setFunction;
                // refcount bump on the copied pointer at +0x28
                if (src->setFunction) _InterlockedIncrement((volatile long*)((Struct_141496290_unk20*)src->setFunction)->refCount);
                try {
                    self->autoVarIndex = src->autoVarIndex;
                    self->unk34 = src->unk34;
                    BSFixedString_ctor_b1040(&((Struct_141496290_self*)self)->unk38, ((Struct_141496290_src*)src)->unk38);
                } catch (...) {
                    NiPointer_Release_cd250(&self->setFunction);
                    throw;
                }
            } catch (...) {
                NiPointer_Release_cd250(&self->getFunction);
                throw;
            }
        } catch (...) {
            BSFixedString_dtor(&self->propName[0]);
            throw;
        }
    } catch (...) {
        BSFixedString_dtor(self);
        throw;
    }
    return self;
}
