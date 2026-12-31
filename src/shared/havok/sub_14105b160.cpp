// name: bhkRigidBody::ReadConstructionInfo  // src: GUESS (confidence: low) (Sequential stream reads fill a fixed-layout descriptor vectors, matrix, flags; sole caller is bhkRig)
// Reads the description of a rigid body as files of the versions 0x4D to 0x64 have it: the values are those of
// hkpRigidBodyCinfo.
#include "ni_stream_read.h"
#include "types/bhkRigidBodyCinfo.h"

extern "C" int sub_14105ba80(NiStream* stream, void* properties);  // reads over the three words of the property array

extern "C" void sub_14105b160(bhkRigidBodyCinfo* cinfo, NiStream* reader) {
    char unused;  // values that are in the file only to keep its layout
    unsigned pointer;  // the pointers are 32 bits wide in the file
    unsigned unusedWord;
    NiStream& stream = *reader;

    ni_stream::Read(stream, cinfo->collisionFilterInfo);
    ni_stream::Read(stream, pointer);
    cinfo->shape = (hkpShape*)(size_t)pointer;
    ni_stream::Read(stream, cinfo->broadPhaseType);
    ni_stream::Read(stream, unused);
    ni_stream::Read(stream, unused);
    ni_stream::Read(stream, unused);
    sub_14105ba80(&stream, &cinfo->properties);
    ni_stream::Read(stream, cinfo->collisionResponse);
    ni_stream::Read(stream, cinfo->contactPointCallbackDelay);
    ni_stream::Read(stream, unused);
    ni_stream::Read(stream, unusedWord);

    ni_stream::Read(stream, cinfo->hk.collisionFilterInfo);
    ni_stream::Read(stream, pointer);
    cinfo->hk.shape = (hkpShape*)(size_t)pointer;
    ni_stream::Read(stream, pointer);
    cinfo->hk.localFrame = (hkLocalFrame*)(size_t)pointer;
    ni_stream::Read(stream, cinfo->hk.collisionResponse);
    ni_stream::Read(stream, cinfo->hk.contactPointCallbackDelay);
    ni_stream::Read(stream, unused);
    ni_stream::Read(stream, cinfo->hk.position);
    ni_stream::Read(stream, cinfo->hk.rotation);
    ni_stream::Read(stream, cinfo->hk.linearVelocity);
    ni_stream::Read(stream, cinfo->hk.angularVelocity);
    ni_stream::Read(stream, cinfo->hk.inertiaTensor);
    ni_stream::Read(stream, cinfo->hk.centerOfMass);
    ni_stream::Read(stream, cinfo->hk.mass);
    ni_stream::Read(stream, cinfo->hk.linearDamping);
    ni_stream::Read(stream, cinfo->hk.angularDamping);
    ni_stream::Read(stream, cinfo->hk.timeFactor);
    ni_stream::Read(stream, cinfo->hk.gravityFactor);
    ni_stream::Read(stream, cinfo->hk.friction);
    ni_stream::Read(stream, cinfo->hk.rollingFrictionMultiplier);
    ni_stream::Read(stream, cinfo->hk.restitution);
    ni_stream::Read(stream, cinfo->hk.maxLinearVelocity);
    ni_stream::Read(stream, cinfo->hk.maxAngularVelocity);
    ni_stream::Read(stream, cinfo->hk.allowedPenetrationDepth);
    ni_stream::Read(stream, cinfo->hk.motionType);
    ni_stream::Read(stream, cinfo->hk.enableDeactivation);
    ni_stream::Read(stream, cinfo->hk.solverDeactivation);
    ni_stream::Read(stream, cinfo->hk.qualityType);
    ni_stream::Read(stream, cinfo->hk.autoRemoveLevel);
    ni_stream::Read(stream, cinfo->hk.responseModifierFlags);
    ni_stream::Read(stream, cinfo->hk.numShapeKeysInContactPointProperties);
    ni_stream::Read(stream, cinfo->hk.forceCollideOntoPpu);
    ni_stream::Read(stream, unusedWord);
    ni_stream::Read(stream, unusedWord);
    ni_stream::Read(stream, unusedWord);
}
