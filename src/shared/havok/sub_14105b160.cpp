// name: bhkRigidBody::ReadConstructionInfo  // src: GUESS (confidence: low) (Sequential stream reads fill a fixed-layout descriptor vectors, matrix, flags; sole caller is bhkRig)
// Reads the description of a rigid body as files of the versions 0x4D to 0x64 have it: the values are those of
// hkpRigidBodyCinfo.
#include "havok_rigid_body_cinfo.h"
#include "ni_stream_read.h"

extern "C" int sub_14105ba80(NiStream* stream, void* properties);  // reads over the three words of the property array

extern "C" void sub_14105b160(havok::RigidBodyCinfo* cinfo, NiStream* reader) {
    char unused;  // values that are in the file only to keep its layout
    unsigned pointer;  // the pointers are 32 bits wide in the file
    unsigned unusedWord;
    NiStream& stream = *reader;

    ni_stream::Read(stream, cinfo->worldObjectFilterInfo);
    ni_stream::Read(stream, pointer);
    cinfo->worldObjectShape = (void*)(size_t)pointer;
    ni_stream::Read(stream, cinfo->broadPhaseType);
    ni_stream::Read(stream, unused);
    ni_stream::Read(stream, unused);
    ni_stream::Read(stream, unused);
    sub_14105ba80(&stream, cinfo->properties);
    ni_stream::Read(stream, cinfo->entityCollisionResponse);
    ni_stream::Read(stream, cinfo->entityContactPointCallbackDelay);
    ni_stream::Read(stream, unused);
    ni_stream::Read(stream, unusedWord);

    ni_stream::Read(stream, cinfo->collisionFilterInfo);
    ni_stream::Read(stream, pointer);
    cinfo->shape = (void*)(size_t)pointer;
    ni_stream::Read(stream, pointer);
    cinfo->localFrame = (void*)(size_t)pointer;
    ni_stream::Read(stream, cinfo->collisionResponse);
    ni_stream::Read(stream, cinfo->contactPointCallbackDelay);
    ni_stream::Read(stream, unused);
    ni_stream::Read(stream, cinfo->position);
    ni_stream::Read(stream, cinfo->rotation);
    ni_stream::Read(stream, cinfo->linearVelocity);
    ni_stream::Read(stream, cinfo->angularVelocity);
    ni_stream::Read(stream, cinfo->inertiaTensor);
    ni_stream::Read(stream, cinfo->centerOfMass);
    ni_stream::Read(stream, cinfo->mass);
    ni_stream::Read(stream, cinfo->linearDamping);
    ni_stream::Read(stream, cinfo->angularDamping);
    ni_stream::Read(stream, cinfo->timeFactor);
    ni_stream::Read(stream, cinfo->gravityFactor);
    ni_stream::Read(stream, cinfo->friction);
    ni_stream::Read(stream, cinfo->rollingFrictionMultiplier);
    ni_stream::Read(stream, cinfo->restitution);
    ni_stream::Read(stream, cinfo->maxLinearVelocity);
    ni_stream::Read(stream, cinfo->maxAngularVelocity);
    ni_stream::Read(stream, cinfo->allowedPenetrationDepth);
    ni_stream::Read(stream, cinfo->motionType);
    ni_stream::Read(stream, cinfo->enableDeactivation);
    ni_stream::Read(stream, cinfo->solverDeactivation);
    ni_stream::Read(stream, cinfo->qualityType);
    ni_stream::Read(stream, cinfo->autoRemoveLevel);
    ni_stream::Read(stream, cinfo->responseModifierFlags);
    ni_stream::Read(stream, cinfo->numShapeKeysInContactPoint);
    ni_stream::Read(stream, cinfo->forceCollideOntoPpu);
    ni_stream::Read(stream, unusedWord);
    ni_stream::Read(stream, unusedWord);
    ni_stream::Read(stream, unusedWord);
}
