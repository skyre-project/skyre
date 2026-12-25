// name: BeamProjectile::~BeamProjectile`adjustor{32}'  // src: COMMONLIB (vtable slot 0x0: ~BSHandleRefObject() override)
// Adjustor thunk (-0x20) to BeamProjectile scalar deleting destructor
#include "types/BeamProjectile.h"
#include "skd_derived.h"
struct BeamProjectile;

extern "C" BeamProjectile* sub_1407e1058(BSHandleRefObject* a1, char a2) {
    return (BeamProjectile*)(SKD_DERIVED(BeamProjectile, a1)->DeletingDtor(a2));
}
