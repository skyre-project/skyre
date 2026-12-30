// name: GASGlobalObject::GASGlobalObject  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.913, 1 matched callees agree; declared GASGlobalObject::GASGlobalObject(GASGlobalContext *))
// sub_140d1c3d0: ctor-like init; calls sub_140d10ed0(this, parent), stores a2 at +0x68, sets vtables at +0 and +0x20.
#include "types/GVClass_141a290c0.h"

namespace {
// Struct_140d1c3d0_unk28: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d1c3d0_unk28 {
    unsigned char _pad_0[0x18];
    void* unk18;  // 18
};
static_assert(sizeof(Struct_140d1c3d0_unk28) == 0x20, "Struct_140d1c3d0_unk28 layout");
}

namespace {
struct Struct_140d1c3d0_v2;
}
namespace {
// Struct_140d1c3d0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d1c3d0_a2 {
    unsigned char _pad_0[0x518];
    Struct_140d1c3d0_v2* prototypes;  // 518  src: GUESS (low)
};
static_assert(sizeof(Struct_140d1c3d0_a2) == 0x520, "Struct_140d1c3d0_a2 layout");
}

namespace {
// Struct_140d1c3d0_v2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d1c3d0_v2 {
    unsigned char _pad_0[0x28];
    Struct_140d1c3d0_unk28* objectPrototype;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_140d1c3d0_v2) == 0x30, "Struct_140d1c3d0_v2 layout");
}
extern "C" void GASObject_ctor_10ed0(void* self, void* parent);  // 140d10ed0
extern "C" char DAT_141a290c0[];
extern "C" char DAT_141a29108[];

extern "C" GVClass_141a290c0* sub_140d1c3d0(GVClass_141a290c0* self, Struct_140d1c3d0_a2* environment /* src: GUESS (high) */) {
    Struct_140d1c3d0_v2* unk518 = environment->prototypes;
    void* unk18;
    if (unk518) {
        unk18 = unk518->objectPrototype->unk18;
    } else {
        unk18 = 0;
    }
    GASObject_ctor_10ed0(self, unk18);
    self->unk68 = environment;
    *(void**)self = DAT_141a290c0;
    self->unk20 = DAT_141a29108;
    return self;
}
