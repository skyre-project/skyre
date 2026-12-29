// name: ChainExplosion::`vector deleting destructor'  // src: LE_MAP (??_EChainExplosion@@WNI@AEPAXI@Z, matched by vtable slot 0x0 of ChainExplosion (+0x148))
// sub_14064c6ac: adjustor thunk (-0x148) to sub_14064c740
#include "types/ChainExplosion.h"
#include "skd_derived.h"

extern "C" ChainExplosion* sub_14064c6ac(BSTEventSinkT<BeamProjectileImpactEvent>* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (ChainExplosion*)SKD_DERIVED(ChainExplosion, subobject)->DeletingDtor(deleteFlags);
}
