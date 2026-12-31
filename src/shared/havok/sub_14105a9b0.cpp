// name: bhkRigidBody::ReadCInfo  // src: GUESS (confidence: medium) (reads a fixed 0xFC-byte field sequence from the stream, returns bytes consumed, called from bhkRigid)
// Reads the description of a rigid body as files older than version 0x4D have it: the values are those of
// hkpRigidBodyCinfo, but the time factor and the rolling friction are missing. Returns the number of bytes read.
#include <stddef.h>
#include "ni_stream_read.h"

namespace {
struct alignas(16) Vector4 {
    float x, y, z, w;
};
struct Matrix3 {
    Vector4 columns[3];
};

struct OldRigidBodyCinfo {
    unsigned worldObjectFilterInfo;             // 00  src: GUESS (medium) (the same number as collisionFilterInfo)
    void* worldObjectShape;                     // 08  src: GUESS (medium) (a number of 32 bits in the file)
    unsigned char broadPhaseType;               // 10  src: GUESS (medium)
    void* properties[2];                        // 18  src: GUESS (medium) (read over by the function that gets it)
    signed char entityCollisionResponse;        // 28  src: GUESS (medium)
    unsigned short entityContactPointCallbackDelay;  // 2A  src: GUESS (medium)
    alignas(16) unsigned collisionFilterInfo;   // 30  src: HAVOK_SDK (hkpRigidBodyCinfo::m_collisionFilterInfo)
    void* shape;                                // 38  src: HAVOK_SDK (hkpRigidBodyCinfo::m_shape)
    void* localFrame;                           // 40  src: HAVOK_SDK (hkpRigidBodyCinfo::m_localFrame)
    signed char collisionResponse;              // 48  src: HAVOK_SDK (hkpRigidBodyCinfo::m_collisionResponse)
    unsigned short contactPointCallbackDelay;   // 4A  src: HAVOK_SDK (hkpRigidBodyCinfo::m_contactPointCallbackDelay)
    Vector4 position;                           // 50  src: HAVOK_SDK (hkpRigidBodyCinfo::m_position)
    Vector4 rotation;                           // 60  src: HAVOK_SDK (hkpRigidBodyCinfo::m_rotation)
    Vector4 linearVelocity;                     // 70  src: HAVOK_SDK (hkpRigidBodyCinfo::m_linearVelocity)
    Vector4 angularVelocity;                    // 80  src: HAVOK_SDK (hkpRigidBodyCinfo::m_angularVelocity)
    Matrix3 inertiaTensor;                      // 90  src: HAVOK_SDK (hkpRigidBodyCinfo::m_inertiaTensor)
    Vector4 centerOfMass;                       // C0  src: HAVOK_SDK (hkpRigidBodyCinfo::m_centerOfMass)
    float mass;                                 // D0  src: HAVOK_SDK (hkpRigidBodyCinfo::m_mass)
    float linearDamping;                        // D4  src: HAVOK_SDK (hkpRigidBodyCinfo::m_linearDamping)
    float angularDamping;                       // D8  src: HAVOK_SDK (hkpRigidBodyCinfo::m_angularDamping)
    float gravityFactor;                        // DC  src: HAVOK_SDK (hkpRigidBodyCinfo::m_gravityFactor)
    float friction;                             // E0  src: HAVOK_SDK (hkpRigidBodyCinfo::m_friction)
    float restitution;                          // E4  src: HAVOK_SDK (hkpRigidBodyCinfo::m_restitution)
    float maxLinearVelocity;                    // E8  src: HAVOK_SDK (hkpRigidBodyCinfo::m_maxLinearVelocity)
    float maxAngularVelocity;                   // EC  src: HAVOK_SDK (hkpRigidBodyCinfo::m_maxAngularVelocity)
    float allowedPenetrationDepth;              // F0  src: HAVOK_SDK (hkpRigidBodyCinfo::m_allowedPenetrationDepth)
    signed char motionType;                     // F4  src: HAVOK_SDK (hkpRigidBodyCinfo::m_motionType)
    bool enableDeactivation;                    // F5  src: HAVOK_SDK (hkpRigidBodyCinfo::m_enableDeactivation)
    signed char solverDeactivation;             // F6  src: HAVOK_SDK (hkpRigidBodyCinfo::m_solverDeactivation)
    signed char qualityType;                    // F7  src: HAVOK_SDK (hkpRigidBodyCinfo::m_qualityType)
    signed char autoRemoveLevel;                // F8  src: HAVOK_SDK (hkpRigidBodyCinfo::m_autoRemoveLevel)
    unsigned char responseModifierFlags;        // F9  src: HAVOK_SDK (hkpRigidBodyCinfo::m_responseModifierFlags)
    signed char numShapeKeysInContactPoint;     // FA  src: HAVOK_SDK (hkpRigidBodyCinfo::m_numShapeKeysInContactPointProperties)
    bool forceCollideOntoPpu;                   // FB  src: HAVOK_SDK (hkpRigidBodyCinfo::m_forceCollideOntoPpu)
};
static_assert(offsetof(OldRigidBodyCinfo, collisionFilterInfo) == 0x30 && offsetof(OldRigidBodyCinfo, mass) == 0xD0, "OldRigidBodyCinfo layout");
static_assert(offsetof(OldRigidBodyCinfo, forceCollideOntoPpu) == 0xFB && sizeof(OldRigidBodyCinfo) == 0x100, "OldRigidBodyCinfo layout");

// size is one variable of the caller, which all the reads share: the stream wants its address.
template <class T> __forceinline void Read(NiStream& stream, unsigned& size, T& value) {
    size = sizeof(T);
    ni_stream::ReadBytes(stream, &value, sizeof(T), &size, 1);
}
}  // namespace

extern "C" int sub_14105ba80(NiStream* stream, void* properties);  // reads over the three words of the property array

extern "C" unsigned sub_14105a9b0(OldRigidBodyCinfo* cinfo, NiStream* reader) {
    char unused;  // values that are in the file only to keep its layout
    unsigned size;
    unsigned pointer;  // the pointers are 32 bits wide in the file
    unsigned unusedWord;
    NiStream& stream = *reader;
    const unsigned start = stream.iStr->tell();

    Read(stream, size, cinfo->worldObjectFilterInfo);
    Read(stream, size, pointer);
    cinfo->worldObjectShape = (void*)(size_t)pointer;
    Read(stream, size, cinfo->broadPhaseType);
    Read(stream, size, unused);
    Read(stream, size, unused);
    Read(stream, size, unused);
    sub_14105ba80(&stream, cinfo->properties);
    Read(stream, size, cinfo->entityCollisionResponse);
    Read(stream, size, cinfo->entityContactPointCallbackDelay);
    Read(stream, size, unused);
    Read(stream, size, unusedWord);

    Read(stream, size, cinfo->collisionFilterInfo);
    Read(stream, size, pointer);
    cinfo->shape = (void*)(size_t)pointer;
    Read(stream, size, pointer);
    cinfo->localFrame = (void*)(size_t)pointer;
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
    Read(stream, size, cinfo->numShapeKeysInContactPoint);
    Read(stream, size, cinfo->forceCollideOntoPpu);
    Read(stream, size, unusedWord);
    return stream.iStr->tell() - start;
}
