// name: ActiveEffect::IsTargetValid  // src: GUESS (confidence: low) (reads target at self+0x50, resolves to Actor, compares field +0xC8 against 0x10000000)
#include "types/Actor.h"
struct Actor;
struct MagicTarget;

namespace {
// Struct_1405c3cf0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405c3cf0_self {
    unsigned char _pad_0[0x50];
    void* magicTarget;  // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405c3cf0_self) == 0x58, "Struct_1405c3cf0_self layout");
}
struct Obj;
extern "C" Actor* MagicTarget_GetTargetAsActor(MagicTarget* p);  // 1405d26e0: MagicTarget::AsActor

// sub_1405c3cf0: returns (*(uint32*)(obj->+0x50 ? sub_1405d26e0(that)+0xC8 : 0xC8) < 0x10000000)
extern "C" bool sub_1405c3cf0(Struct_1405c3cf0_self* self /* src: GUESS (low) */) {
    Obj* target = (Obj*)self->magicTarget;  // src: GUESS (low)
    if (target)
        return *(unsigned*)((char*)MagicTarget_GetTargetAsActor((MagicTarget*)target) + 0xC8) < 0x10000000u;
    return *(unsigned*)((char*)0 + 0xC8) < 0x10000000u;
}
