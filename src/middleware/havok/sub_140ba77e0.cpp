// name: hkpGravityGun::hkpGravityGun  // src: LE_MAP (??0hkpGravityGun@@QAE@VhkFinishLoadedObjectFlag@@@Z, matched by the vtables it references: hkpGravityGun)
// sub_140ba77e0 -- Havok class finish-loading constructor: base part sub_140ba6ad0(this, f), vptr 0x1419fb2d8, empty
// array at +0x38 {data, size 0, capacity|DONT_DEALLOCATE}; with f the type byte +0x10 = 3. Returns this.
#include "types/hkpGravityGun.h"
#include "types/hkpFirstPersonGun.h"
#include "global_names.h"
extern "C" char DAT_1419fb2d8[];
extern "C" hkpFirstPersonGun* hkpFirstPersonGun_ctor_a6ad0(hkpFirstPersonGun* self, int f);  // 140ba6ad0

extern "C" hkpGravityGun* sub_140ba77e0(hkpGravityGun* self, int f) {
    hkpFirstPersonGun_ctor_a6ad0(self, f);
    *(char**)self = hkpGravityGun_vftable;
    self->grabbedBodies.data = 0;
    self->grabbedBodies.size = 0;
    self->grabbedBodies.capacityAndFlags = 0x80000000;
    if (f) self->type = 3;
    return self;
}
