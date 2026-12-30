// name: hkpMountedBallGun::hkpMountedBallGun  // src: HAVOK_SDK (same string literals 0.719, 2 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkpMountedBallGun::hkpMountedBallGun(int))
// sub_140ba8310: hkpMountedBallGun ctor -- base ctor, type byte, vptr, name sub-object, 16-byte constant at +0x70.
#include "types/hkpMountedBallGun.h"
#include <intrin.h>
#include "global_names.h"

extern "C" void* hkpBallGun_ctor_a6f80(void* self, unsigned int);  // 140ba6f80
extern "C" void* hkStringPtr_ctor_a77f0(void* self, void* a);  // 140aa77f0
extern "C" char DAT_1419fb358[];
extern "C" char DAT_1419fb3a0[];
extern "C" char DAT_1419fb3b0[];

extern "C" hkpMountedBallGun* sub_140ba8310(hkpMountedBallGun* self, unsigned int ctorFlags /* src: GUESS (medium) */) {
    hkpBallGun_ctor_a6f80(self, ctorFlags);
    self->type = 4;
    *(void**)self = hkpMountedBallGun_vftable;
    hkStringPtr_ctor_a77f0(&self->name, str_MountedBallGun);
    __m128 c = _mm_load_ps((float*)DAT_1419fb3b0);
    _mm_store_ps((float*)&self->position, c);
    return self;
}
