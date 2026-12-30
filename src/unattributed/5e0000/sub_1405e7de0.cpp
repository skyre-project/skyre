// name: IsActorHandleValid  // src: GUESS (confidence: low) (resolves a handle to an Actor via sub_1405d26e0, then returns true only if sub_140686520 rejects it)
// sub_1405e7de0: returns true if *a1 resolves via sub_1405d26e0 to a non-null object that sub_140686520 rejects.
#include "types/Actor.h"
struct Actor;
struct MagicTarget;

namespace {
// Struct_1405e7de0_handle: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405e7de0_handle {
    void* magicTarget;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405e7de0_handle) == 0x8, "Struct_1405e7de0_handle layout");
}

// Opaque_1405e7de0_refPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405e7de0_refPtr;

struct Obj;
extern "C" Actor* MagicTarget_GetTargetAsActor(MagicTarget* p);  // 1405d26e0: MagicTarget::AsActor
extern "C" char Actor_GetHasBeenEaten(Actor* p);  // 140686520: Actor::GetHasBeenEaten

extern "C" bool sub_1405e7de0(Struct_1405e7de0_handle* handle /* src: GUESS (medium) */) {
    Opaque_1405e7de0_refPtr* refPtr = (Opaque_1405e7de0_refPtr*)handle->magicTarget;  // src: GUESS (low)
    if (refPtr) {
        Actor* actor = MagicTarget_GetTargetAsActor((MagicTarget*)refPtr);  // src: GUESS (medium)
        if (actor) {
            if (!Actor_GetHasBeenEaten(actor))
                return true;
        }
    }
    return false;
}
