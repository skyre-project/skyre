// name: ChainExplosion::~ChainExplosion`adjustor{48}'  // src: COMMONLIB (vtable slot 0x0: virtual ~BSTEventSink() = default)
// Adjustor thunk (-0x30) forwarding to sub_14064c740
#include "types/ChainExplosion.h"
#include "skd_derived.h"

extern "C" ChainExplosion* sub_14064c6c4(BSTEventSinkT<BSAnimationGraphEvent>* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (ChainExplosion*)SKD_DERIVED(ChainExplosion, subobject)->DeletingDtor(deleteFlags);
}
