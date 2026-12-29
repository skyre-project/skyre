// name: hkpMountedBallGun::hkpMountedBallGun  // src: HAVOK_SDK (between matched neighbours of the same object 0.929; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkpMountedBallGun::hkpMountedBallGun(hkFinishLoadedObjectFlag))
// sub_140ba8360 -- Havok class finish-loading constructor: base part sub_140ba7030(this, f), vptr 0x1419fb358; with f
// the type byte +0x10 = 4. Returns this.
#include "types/hkpMountedBallGun.h"
#include "types/hkpBallGun.h"
#include "global_names.h"
extern "C" char DAT_1419fb358[];
extern "C" hkpBallGun* hkpBallGun_ctor_a7030(hkpBallGun* self, int f);  // 140ba7030

extern "C" hkpMountedBallGun* sub_140ba8360(hkpMountedBallGun* self, int f) {
    hkpBallGun_ctor_a7030(self, f);
    *(char**)self = hkpMountedBallGun_vftable;
    if (f) self->type = 4;
    return self;
}
