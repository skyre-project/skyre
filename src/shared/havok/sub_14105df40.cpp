// name: bhkRigidBody::GetScaledValue  // src: GUESS (confidence: low) (walks self+0x220 controller chain to a float at +0x20, multiplies by a global scale constant)
// sub_14105df40: reads scaled float at +0x20 through nested physics/controller pointers
#include "types/hkpAllCdPointCollector.h"
#include "types/Struct_14105df40.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14105df40_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14105df40_self {
    unsigned char _pad_0[0x220];
    void* unk220;  // 220
};
static_assert(sizeof(Struct_14105df40_self) == 0x228, "Struct_14105df40_self layout");
}

namespace {
// Struct_14105df40_ctrl: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14105df40_ctrl {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_14105df40_ctrl) == 0x18, "Struct_14105df40_ctrl layout");
}

namespace {
// Struct_14105df40_inner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14105df40_inner {
    unsigned char _pad_0[0x20];
    float unk20;  // 20
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_14105df40_inner) == 0x28, "Struct_14105df40_inner layout");
}

extern "C" const float DAT_1417f423c;

namespace {
struct BasePart {
    char* ptr;
};
struct DerivedObj {
    char pad[0x20];
    BasePart base;
};
__forceinline char* GetInner(BasePart* b) {
    return b ? b->ptr : nullptr;
}
}

extern "C" float sub_14105df40(hkpAllCdPointCollector* self /* src: GUESS (medium) */) {
    Struct_14105df40_ctrl* ctrl = (Struct_14105df40_ctrl*)(((Struct_14105df40_self*)self)->unk220);  // src: GUESS (low)
    float value = 0.0f;  // src: GUESS (medium)
    if (ctrl) {
        DerivedObj* owner = (DerivedObj*)ctrl->unk10;  // src: GUESS (low)
        Struct_14105df40_inner* inner = (Struct_14105df40_inner*)GetInner(owner ? &owner->base : nullptr);  // src: GUESS (low)
        if (inner)
            value = inner->unk20;
    }
    return value * kFloat_69p99125;
}
