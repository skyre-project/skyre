// name: ChainExplosion::~ChainExplosion`adjustor{32}'  // src: COMMONLIB (vtable slot 0x0: ~BSHandleRefObject() override)
// sub_14064c6b8: [thunk] pointer-adjuster (-0x20) forwarding to sub_14064c740
#include "types/ChainExplosion.h"
#include "skd_derived.h"

extern "C" ChainExplosion* sub_14064c6b8(BSHandleRefObject* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (ChainExplosion*)SKD_DERIVED(ChainExplosion, subobject)->DeletingDtor(deleteFlags);
}
