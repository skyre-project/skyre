// name: hkpGravityGun::reset  // src: HAVOK_SDK (vtable slot 0x8 of hkpGravityGun, declared by hkpFirstPersonGun: void reset(hkpWorld* world))
#include "types/hkpGravityGun.h"
#include "skd_ints.h"
extern "C" long long sub_140ba79b0(hkpGravityGun* self /* src: GUESS (high) */) {
    s64 result;
    while (self->grabbedBodies.size != 0)
        result = (long long)self->dropObject(0);
    return result;
}
