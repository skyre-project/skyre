// havok_rigid_body_cinfo.h -- the description that a rigid body of the game is made from, as it is in memory and, but for the pointers, in the files.
// It is hkpRigidBodyCinfo, after what the world object and the entity need; the names of the parts before it are guesses.
#pragma once
#include <stddef.h>

namespace havok {
struct alignas(16) Vector4 {
    float x, y, z, w;
};
struct Matrix3 {
    Vector4 columns[3];
};

struct RigidBodyCinfo {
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
    float timeFactor;                           // DC  src: HAVOK_SDK (hkpRigidBodyCinfo::m_timeFactor)
    float gravityFactor;                        // E0  src: HAVOK_SDK (hkpRigidBodyCinfo::m_gravityFactor)
    float friction;                             // E4  src: HAVOK_SDK (hkpRigidBodyCinfo::m_friction)
    float rollingFrictionMultiplier;            // E8  src: HAVOK_SDK (hkpRigidBodyCinfo::m_rollingFrictionMultiplier)
    float restitution;                          // EC  src: HAVOK_SDK (hkpRigidBodyCinfo::m_restitution)
    float maxLinearVelocity;                    // F0  src: HAVOK_SDK (hkpRigidBodyCinfo::m_maxLinearVelocity)
    float maxAngularVelocity;                   // F4  src: HAVOK_SDK (hkpRigidBodyCinfo::m_maxAngularVelocity)
    float allowedPenetrationDepth;              // F8  src: HAVOK_SDK (hkpRigidBodyCinfo::m_allowedPenetrationDepth)
    signed char motionType;                     // FC  src: HAVOK_SDK (hkpRigidBodyCinfo::m_motionType)
    bool enableDeactivation;                    // FD  src: HAVOK_SDK (hkpRigidBodyCinfo::m_enableDeactivation)
    signed char solverDeactivation;             // FE  src: HAVOK_SDK (hkpRigidBodyCinfo::m_solverDeactivation)
    signed char qualityType;                    // FF  src: HAVOK_SDK (hkpRigidBodyCinfo::m_qualityType)
    signed char autoRemoveLevel;                // 100  src: HAVOK_SDK (hkpRigidBodyCinfo::m_autoRemoveLevel)
    unsigned char responseModifierFlags;        // 101  src: HAVOK_SDK (hkpRigidBodyCinfo::m_responseModifierFlags)
    signed char numShapeKeysInContactPoint;     // 102  src: HAVOK_SDK (hkpRigidBodyCinfo::m_numShapeKeysInContactPointProperties)
    bool forceCollideOntoPpu;                   // 103  src: HAVOK_SDK (hkpRigidBodyCinfo::m_forceCollideOntoPpu)
};
static_assert(offsetof(RigidBodyCinfo, collisionFilterInfo) == 0x30 && offsetof(RigidBodyCinfo, mass) == 0xD0, "RigidBodyCinfo layout");
static_assert(offsetof(RigidBodyCinfo, forceCollideOntoPpu) == 0x103 && sizeof(RigidBodyCinfo) == 0x110, "RigidBodyCinfo layout");

}  // namespace havok
