// name: BeamProjectile::~BeamProjectile`adjustor{48}'  // src: COMMONLIB (vtable slot 0x0: virtual ~BSTEventSink() = default)
// sub_1407e1064: adjustor thunk (-0x30) to BeamProjectile deleting destructor sub_1407e10b0
#include "types/BeamProjectile.h"
#include "skd_derived.h"

struct BeamProjectile;

extern "C" BeamProjectile* sub_1407e1064(BSTEventSinkT<BSAnimationGraphEvent>* self, char deleteFlags /* src: GUESS (high) */) {
    return (BeamProjectile*)(SKD_DERIVED(BeamProjectile, self)->DeletingDtor(deleteFlags));
}
