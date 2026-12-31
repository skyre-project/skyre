// name: bhkRigidBody::EndianSwap  // src: GUESS (confidence: medium) (in-place byteswap of many fields; called only from LoadBinary/SaveBinary, so it is a platform endian)
// Changes the byte order of a description of a rigid body. The filter information is left as it is.
#include <stdlib.h>
#include "types/bhkRigidBodyCinfo.h"

namespace {

__forceinline void Swap(float& value) { (unsigned long&)value = _byteswap_ulong((unsigned long&)value); }

template <class Vector> __forceinline void SwapVector(Vector& vector) {
    Swap(vector.x);
    Swap(vector.y);
    Swap(vector.z);
    Swap(vector.w);
}

__forceinline void Swap(clib::hkVector4f& vector) { SwapVector(vector); }
__forceinline void Swap(clib::hkQuaternionf& rotation) { SwapVector(rotation); }

__forceinline void Swap(clib::hkMatrix3f& matrix) {
    clib::hkVector4f* columns = &matrix.col0;
    for (int i = 0; i < 3; ++i)
        Swap(columns[i]);
}

}  // namespace

extern "C" void sub_141056660(bhkRigidBodyCinfo* cinfo) {
    Swap(cinfo->hk.position);
    Swap(cinfo->hk.rotation);
    Swap(cinfo->hk.linearVelocity);
    Swap(cinfo->hk.angularVelocity);
    Swap(cinfo->hk.inertiaTensor);
    Swap(cinfo->hk.centerOfMass);
    cinfo->hk.contactPointCallbackDelay = _byteswap_ushort(cinfo->hk.contactPointCallbackDelay);
    Swap(cinfo->hk.mass);
    Swap(cinfo->hk.linearDamping);
    Swap(cinfo->hk.angularDamping);
    Swap(cinfo->hk.gravityFactor);
    Swap(cinfo->hk.timeFactor);
    Swap(cinfo->hk.rollingFrictionMultiplier);
    Swap(cinfo->hk.friction);
    Swap(cinfo->hk.restitution);
    Swap(cinfo->hk.maxLinearVelocity);
    Swap(cinfo->hk.maxAngularVelocity);
    Swap(cinfo->hk.allowedPenetrationDepth);
}
