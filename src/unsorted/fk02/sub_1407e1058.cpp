// name: BeamProjectile::~BeamProjectile`adjustor{32}'  // src: COMMONLIB (vtable slot 0x0: ~BSHandleRefObject() override)
// Adjustor thunk (-0x20) to BeamProjectile scalar deleting destructor
#include "types/BeamProjectile.h"
#include "skd_derived.h"
struct BeamProjectile;

extern "C" BeamProjectile* sub_1407e1058(BSHandleRefObject* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BeamProjectile*)(SKD_DERIVED(BeamProjectile, subobject)->DeletingDtor(deleteFlags));
}
