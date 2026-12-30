// name: hkpGravityGun::hkpGravityGun  // src: HAVOK_SDK (same string literals 0.778, 2 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkpGravityGun::hkpGravityGun(void))
// sub_140ba7750: hkpGravityGun-style constructor (base ctor, vtable, field init, name, two xmm constants).
#include "types/hkpGravityGun.h"
#include <windows.h>
#include <intrin.h>
#include <xmmintrin.h>
#include "global_names.h"  // global names

extern "C" void hkpFirstPersonGun_ctor_a6a70(void* self);  // 140ba6a70
extern "C" void* hkStringPtr_ctor_a77f0(void* self, void* a);  // 140aa77f0
extern "C" char DAT_1419fb2d8[];
extern "C" char DAT_1419fb320[];
extern "C" char DAT_1419fb330[];
extern "C" char DAT_141865b90[];

extern "C" void* sub_140ba7750(hkpGravityGun* self /* src: GUESS (high) */) {
    hkpGravityGun* p = self;
    hkpFirstPersonGun_ctor_a6a70(self);
    *(void**)p = hkpGravityGun_vftable;
    p->grabbedBodies.capacityAndFlags = 0x80000000u;
    p->grabbedBodies.data = 0;
    p->grabbedBodies.size = 0;
    p->maxNumObjectsPicked = 0xA;
    *(unsigned int*)&p->maxMassOfObjectPicked = 0x43480000u;
    *(unsigned int*)&p->maxDistOfObjectPicked = 0x42480000u;
    *(unsigned int*)&p->impulseAppliedWhenObjectNotPicked = 0x42C80000u;
    *(unsigned int*)&p->throwVelocity = 0x42480000u;
    p->type = 3;
    hkStringPtr_ctor_a77f0(&p->name, str_GravityGun);
    _mm_store_ps((float*)&p->capturedObjectPosition, _mm_load_ps((const float*)DAT_1419fb330));
    _mm_store_ps((float*)&p->capturedObjectsOffset, _mm_load_ps((const float*)kVec4_0_1_0_0));
    return self;
}
