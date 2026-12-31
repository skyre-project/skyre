// name: bhkRigidBody::EndianSwap  // src: GUESS (confidence: medium) (in-place byteswap of many fields; called only from LoadBinary/SaveBinary, so it is a platform endian)
// Changes the byte order of a description of a rigid body. The filter information is left as it is.
#include <stdlib.h>
#include "havok_rigid_body_cinfo.h"

namespace {

__forceinline void Swap(float& value) { (unsigned long&)value = _byteswap_ulong((unsigned long&)value); }

__forceinline void Swap(havok::Vector4& vector) {
    Swap(vector.x);
    Swap(vector.y);
    Swap(vector.z);
    Swap(vector.w);
}

__forceinline void Swap(havok::Matrix3& matrix) {
    for (int i = 0; i < 3; ++i)
        Swap(matrix.columns[i]);
}

}  // namespace

extern "C" void sub_141056660(havok::RigidBodyCinfo* cinfo) {
    Swap(cinfo->position);
    Swap(cinfo->rotation);
    Swap(cinfo->linearVelocity);
    Swap(cinfo->angularVelocity);
    Swap(cinfo->inertiaTensor);
    Swap(cinfo->centerOfMass);
    cinfo->contactPointCallbackDelay = _byteswap_ushort(cinfo->contactPointCallbackDelay);
    Swap(cinfo->mass);
    Swap(cinfo->linearDamping);
    Swap(cinfo->angularDamping);
    Swap(cinfo->gravityFactor);
    Swap(cinfo->timeFactor);
    Swap(cinfo->rollingFrictionMultiplier);
    Swap(cinfo->friction);
    Swap(cinfo->restitution);
    Swap(cinfo->maxLinearVelocity);
    Swap(cinfo->maxAngularVelocity);
    Swap(cinfo->allowedPenetrationDepth);
}
