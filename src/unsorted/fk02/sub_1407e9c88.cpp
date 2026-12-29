// name: Explosion::~Explosion`adjustor{48}'  // src: COMMONLIB (vtable slot 0x0: virtual ~BSTEventSink() = default)
// sub_1407e9c88: adjustor thunk (-0x30) to sub_1407e9ca0
#include "types/Explosion.h"
#include "skd_derived.h"

extern "C" Explosion* sub_1407e9c88(BSTEventSinkT<BSAnimationGraphEvent>* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (Explosion*)SKD_DERIVED(Explosion, subobject)->DeletingDtor(deleteFlags);
}
