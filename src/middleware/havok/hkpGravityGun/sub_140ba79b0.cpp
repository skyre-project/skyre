// name: hkpGravityGun::reset  // src: HAVOK_SDK (vtable slot 0x8 of hkpGravityGun, declared by hkpFirstPersonGun: void reset(hkpWorld* world))
#include "types/hkpGravityGun.h"
#include "skd_ints.h"
extern "C" long long sub_140ba79b0(hkpGravityGun* a1) {
    s64 result;
    while (a1->grabbedBodies.size != 0)
        result = (long long)a1->sub_140ba7d20(0);
    return result;
}
