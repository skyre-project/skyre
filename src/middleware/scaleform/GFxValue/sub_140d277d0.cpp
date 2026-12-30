// name: GASEnvironment::GetCollector  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.846; declared GASRefCountCollector * GASEnvironment::GetCollector(void))
#include "types/GFxASCharacter.h"
#include "types/GASEnvironment.h"

namespace {
// Struct_140d277d0_unk28: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d277d0_unk28 {
    unsigned char _pad_0[0x18];
    void* unk18;  // 18
};
static_assert(sizeof(Struct_140d277d0_unk28) == 0x20, "Struct_140d277d0_unk28 layout");
}

namespace {
// Struct_140d277d0_r: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d277d0_r {
    unsigned char _pad_0[0x28];
    Struct_140d277d0_unk28* context;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_140d277d0_r) == 0x30, "Struct_140d277d0_r layout");
}
extern "C" void* sub_140d277d0(GASEnvironment* environment /* src: GUESS (high) */) {
    GFxASCharacter* v = (GFxASCharacter*)environment->Target;
    if (v) {
        Struct_140d277d0_r* r = (Struct_140d277d0_r*)((void* (*)(GFxASCharacter*))(*(const GFxASCharacter_vtbl**)v)->vf15)(v);
        return (r->context)->unk18;
    }
    return 0;
}
