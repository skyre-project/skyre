// name: bhkRigidBody::ReadConstructionInfo  // src: GUESS (confidence: low) (Sequential stream reads fill a fixed-layout descriptor vectors, matrix, flags; sole caller is bhkRig)
// Reads the description of a rigid body as files of the versions 0x4D to 0x64 have it: the values are those of
// hkpRigidBodyCinfo.
#include "ni_stream_binary.h"
#include "types/bhkRigidBodyCinfo.h"

extern "C" void sub_14105ba80(NiStream* stream, void* properties);  // reads over the three words of the property array

extern "C" void sub_14105b160(bhkRigidBodyCinfo* cinfo, NiStream* reader) {
    char unused;  // values that are in the file only to keep its layout
    unsigned pointer;  // the pointers are 32 bits wide in the file
    unsigned unusedWord;
    NiStream& stream = *reader;

    NiStreamLoadBinary(stream, cinfo->collisionFilterInfo);
    NiStreamLoadBinary(stream, pointer);
    cinfo->shape = (hkpShape*)(size_t)pointer;
    NiStreamLoadBinary(stream, cinfo->broadPhaseType);
    NiStreamLoadBinary(stream, unused);
    NiStreamLoadBinary(stream, unused);
    NiStreamLoadBinary(stream, unused);
    sub_14105ba80(&stream, &cinfo->properties);
    NiStreamLoadBinary(stream, cinfo->collisionResponse);
    NiStreamLoadBinary(stream, cinfo->contactPointCallbackDelay);
    NiStreamLoadBinary(stream, unused);
    NiStreamLoadBinary(stream, unusedWord);

    NiStreamLoadBinary(stream, cinfo->hk.collisionFilterInfo);
    NiStreamLoadBinary(stream, pointer);
    cinfo->hk.shape = (hkpShape*)(size_t)pointer;
    NiStreamLoadBinary(stream, pointer);
    cinfo->hk.localFrame = (hkLocalFrame*)(size_t)pointer;
    NiStreamLoadBinary(stream, cinfo->hk.collisionResponse);
    NiStreamLoadBinary(stream, cinfo->hk.contactPointCallbackDelay);
    NiStreamLoadBinary(stream, unused);
    NiStreamLoadBinary(stream, cinfo->hk.position);
    NiStreamLoadBinary(stream, cinfo->hk.rotation);
    NiStreamLoadBinary(stream, cinfo->hk.linearVelocity);
    NiStreamLoadBinary(stream, cinfo->hk.angularVelocity);
    NiStreamLoadBinary(stream, cinfo->hk.inertiaTensor);
    NiStreamLoadBinary(stream, cinfo->hk.centerOfMass);
    NiStreamLoadBinary(stream, cinfo->hk.mass);
    NiStreamLoadBinary(stream, cinfo->hk.linearDamping);
    NiStreamLoadBinary(stream, cinfo->hk.angularDamping);
    NiStreamLoadBinary(stream, cinfo->hk.timeFactor);
    NiStreamLoadBinary(stream, cinfo->hk.gravityFactor);
    NiStreamLoadBinary(stream, cinfo->hk.friction);
    NiStreamLoadBinary(stream, cinfo->hk.rollingFrictionMultiplier);
    NiStreamLoadBinary(stream, cinfo->hk.restitution);
    NiStreamLoadBinary(stream, cinfo->hk.maxLinearVelocity);
    NiStreamLoadBinary(stream, cinfo->hk.maxAngularVelocity);
    NiStreamLoadBinary(stream, cinfo->hk.allowedPenetrationDepth);
    NiStreamLoadBinary(stream, cinfo->hk.motionType);
    NiStreamLoadBinary(stream, cinfo->hk.enableDeactivation);
    NiStreamLoadBinary(stream, cinfo->hk.solverDeactivation);
    NiStreamLoadBinary(stream, cinfo->hk.qualityType);
    NiStreamLoadBinary(stream, cinfo->hk.autoRemoveLevel);
    NiStreamLoadBinary(stream, cinfo->hk.responseModifierFlags);
    NiStreamLoadBinary(stream, cinfo->hk.numShapeKeysInContactPointProperties);
    NiStreamLoadBinary(stream, cinfo->hk.forceCollideOntoPpu);
    NiStreamLoadBinary(stream, unusedWord);
    NiStreamLoadBinary(stream, unusedWord);
    NiStreamLoadBinary(stream, unusedWord);
}
