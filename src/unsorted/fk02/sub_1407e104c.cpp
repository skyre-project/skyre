// name: BeamProjectile::~BeamProjectile`adjustor{480}'  // src: COMMONLIB (slot 0 of BeamProjectile's vtable for its +0x1e0 subobject (RTTI); adjustor thunk: this-0x1e0 then jmp sub_1407e10b0 = BeamProjectile::~BeamProjectile; target named by COMMONLIB [vtable slot 0x0: ~BeamProjectile[] override])
// sub_1407e104c: adjustor thunk (-0x1e0) to BeamProjectile scalar deleting destructor sub_1407e10b0.
#include "types/BeamProjectile.h"

struct BeamProjectile;

extern "C" BeamProjectile* BeamProjectile_dtor(BeamProjectile* self, char freeFlags);  // 1407e10b0

extern "C" BeamProjectile* sub_1407e104c(char* self, char deleteFlags /* src: GUESS (medium) */) {
    return BeamProjectile_dtor(reinterpret_cast<BeamProjectile*>(self - 0x1e0), deleteFlags);
}
