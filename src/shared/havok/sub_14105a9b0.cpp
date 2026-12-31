// name: bhkRigidBody::ReadCInfo  // src: GUESS (confidence: medium) (reads a fixed 0xFC-byte field sequence from the stream, returns bytes consumed, called from bhkRigid)
// Reads the description of a rigid body as files older than version 0x4D have it: the values are those of
// hkpRigidBodyCinfo, but the time factor and the rolling friction are missing. Returns the number of bytes read.
#include "havok_rigid_body_cinfo.h"
#include "ni_stream_read.h"

namespace {
// size is one variable of the caller, which all the reads share: the stream wants its address.
template <class T> __forceinline void Read(NiStream& stream, unsigned& size, T& value) {
    size = sizeof(T);
    ni_stream::ReadBytes(stream, &value, sizeof(T), &size, 1);
}
}  // namespace

extern "C" int sub_14105ba80(NiStream* stream, void* properties);  // reads over the three words of the property array

extern "C" unsigned sub_14105a9b0(havok::OldRigidBodyCinfo* cinfo, NiStream* reader) {
    char unused;  // values that are in the file only to keep its layout
    unsigned size;
    unsigned pointer;  // the pointers are 32 bits wide in the file
    unsigned unusedWord;
    NiStream& stream = *reader;
    const unsigned start = stream.iStr->tell();

    Read(stream, size, cinfo->hkEntityCinfo::collisionFilterInfo);
    Read(stream, size, pointer);
    cinfo->hkEntityCinfo::shape = (hkpShape*)(size_t)pointer;
    Read(stream, size, cinfo->broadPhaseType);
    Read(stream, size, unused);
    Read(stream, size, unused);
    Read(stream, size, unused);
    sub_14105ba80(&stream, &cinfo->properties);
    Read(stream, size, cinfo->hkEntityCinfo::collisionResponse);
    Read(stream, size, cinfo->hkEntityCinfo::contactPointCallbackDelay);
    Read(stream, size, unused);
    Read(stream, size, unusedWord);

    Read(stream, size, cinfo->collisionFilterInfo);
    Read(stream, size, pointer);
    cinfo->shape = (hkpShape*)(size_t)pointer;
    Read(stream, size, pointer);
    cinfo->localFrame = (hkLocalFrame*)(size_t)pointer;
    Read(stream, size, cinfo->collisionResponse);
    Read(stream, size, cinfo->contactPointCallbackDelay);
    Read(stream, size, unused);
    Read(stream, size, cinfo->position);
    Read(stream, size, cinfo->rotation);
    Read(stream, size, cinfo->linearVelocity);
    Read(stream, size, cinfo->angularVelocity);
    Read(stream, size, cinfo->inertiaTensor);
    Read(stream, size, cinfo->centerOfMass);
    Read(stream, size, cinfo->mass);
    Read(stream, size, cinfo->linearDamping);
    Read(stream, size, cinfo->angularDamping);
    Read(stream, size, cinfo->gravityFactor);
    Read(stream, size, cinfo->friction);
    Read(stream, size, cinfo->restitution);
    Read(stream, size, cinfo->maxLinearVelocity);
    Read(stream, size, cinfo->maxAngularVelocity);
    Read(stream, size, cinfo->allowedPenetrationDepth);
    Read(stream, size, cinfo->motionType);
    Read(stream, size, cinfo->enableDeactivation);
    Read(stream, size, cinfo->solverDeactivation);
    Read(stream, size, cinfo->qualityType);
    Read(stream, size, cinfo->autoRemoveLevel);
    Read(stream, size, cinfo->responseModifierFlags);
    Read(stream, size, cinfo->numShapeKeysInContactPointProperties);
    Read(stream, size, cinfo->forceCollideOntoPpu);
    Read(stream, size, unusedWord);
    return stream.iStr->tell() - start;
}
