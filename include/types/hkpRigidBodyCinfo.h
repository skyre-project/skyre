// hkpRigidBodyCinfo -- what a rigid body of Havok is made from.
// Names and offsets src: HAVOK_SDK; the offsets agree with hkpRigidBody::hkpRigidBody (140b4c880), hkpRigidBody::getCinfo (140b4cbd0) and the
// constructor (140b69bd0).
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_hk.h"

struct hkLocalFrame;
struct hkpShape;

struct alignas(16) hkpRigidBodyCinfo {
    uint32_t collisionFilterInfo;                // 00  // src: HAVOK_SDK
    unsigned char _pad_04[0x4];
    hkpShape* shape;                             // 08  // src: HAVOK_SDK
    hkLocalFrame* localFrame;                    // 10  // src: HAVOK_SDK
    int8_t collisionResponse;                    // 18  // src: HAVOK_SDK
    unsigned char _pad_19[0x1];
    uint16_t contactPointCallbackDelay;          // 1A  // src: HAVOK_SDK
    unsigned char _pad_1C[0x4];
    clib::hkVector4f position;                   // 20  // src: HAVOK_SDK
    clib::hkQuaternionf rotation;                // 30  // src: HAVOK_SDK
    clib::hkVector4f linearVelocity;             // 40  // src: HAVOK_SDK
    clib::hkVector4f angularVelocity;            // 50  // src: HAVOK_SDK
    clib::hkMatrix3f inertiaTensor;              // 60  // src: HAVOK_SDK
    clib::hkVector4f centerOfMass;               // 90  // src: HAVOK_SDK
    float mass;                                  // A0  // src: HAVOK_SDK
    float linearDamping;                         // A4  // src: HAVOK_SDK
    float angularDamping;                        // A8  // src: HAVOK_SDK
    float timeFactor;                            // AC  // src: HAVOK_SDK
    float gravityFactor;                         // B0  // src: HAVOK_SDK
    float friction;                              // B4  // src: HAVOK_SDK
    float rollingFrictionMultiplier;             // B8  // src: HAVOK_SDK
    float restitution;                           // BC  // src: HAVOK_SDK
    float maxLinearVelocity;                     // C0  // src: HAVOK_SDK
    float maxAngularVelocity;                    // C4  // src: HAVOK_SDK
    float allowedPenetrationDepth;               // C8  // src: HAVOK_SDK
    int8_t motionType;                           // CC  // src: HAVOK_SDK
    bool enableDeactivation;                     // CD  // src: HAVOK_SDK
    int8_t solverDeactivation;                   // CE  // src: HAVOK_SDK
    int8_t qualityType;                          // CF  // src: HAVOK_SDK
    int8_t autoRemoveLevel;                      // D0  // src: HAVOK_SDK
    uint8_t responseModifierFlags;               // D1  // src: HAVOK_SDK
    int8_t numShapeKeysInContactPointProperties; // D2  // src: HAVOK_SDK
    bool forceCollideOntoPpu;                    // D3  // src: HAVOK_SDK
    unsigned char _pad_D4[0xC];
};
static_assert(sizeof(hkpRigidBodyCinfo) == 0xE0, "hkpRigidBodyCinfo layout");
static_assert(offsetof(hkpRigidBodyCinfo, position) == 0x20 && offsetof(hkpRigidBodyCinfo, mass) == 0xA0 &&
              offsetof(hkpRigidBodyCinfo, forceCollideOntoPpu) == 0xD3, "hkpRigidBodyCinfo layout");
