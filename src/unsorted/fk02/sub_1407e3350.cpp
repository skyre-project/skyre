// name: ConeProjectile::~ConeProjectile`adjustor{32}'  // src: COMMONLIB (vtable slot 0x0: ~BSHandleRefObject() override)
// Adjustor thunk (-0x20) to sub_1407e3380 (scalar deleting destructor).
#include "types/ConeProjectile.h"
#include "skd_derived.h"

extern "C" ConeProjectile* sub_1407e3350(BSHandleRefObject* a1, char a2) {
    return (ConeProjectile*)SKD_DERIVED(ConeProjectile, a1)->DeletingDtor(a2);
}
