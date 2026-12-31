// havok_rigid_body_cinfo.h -- a bhkRigidBodyCinfo that makes and cleans up itself, and the description as older files have it.
#pragma once
#include <stddef.h>
#include "types/bhkRigidBodyCinfo.h"
#include "types/hkMemoryAllocator.h"

extern "C" bhkRigidBodyCinfo* bhkRigidBodyCinfo_ctor(bhkRigidBodyCinfo* self);  // 141055d90
extern "C" char DAT_1420bce08[];  // the allocator of Havok's containers

namespace havok {

struct RigidBodyInfo : bhkRigidBodyCinfo {
    __forceinline RigidBodyInfo() { bhkRigidBodyCinfo_ctor(this); }
    __forceinline ~RigidBodyInfo() {
        constexpr int kCapacityMask = 0x3FFFFFFF;  // a negative capacity: not its own memory
        properties.size = 0;
        const int capacity = properties.capacityAndFlags;
        if (capacity >= 0) ((hkMemoryAllocator*)DAT_1420bce08)->bufFree(properties.data, (capacity & kCapacityMask) * (int)sizeof(void*));
    }
};
static_assert(sizeof(RigidBodyInfo) == 0x110, "RigidBodyInfo layout");

// In files before version 0x4D: Havok's part has neither timeFactor nor rollingFrictionMultiplier.
struct alignas(16) OldRigidBodyCinfo : hkEntityCinfo {
    alignas(16) uint32_t collisionFilterInfo;    // 30  // src: HAVOK_SDK (hkpRigidBodyCinfo)
    hkpShape* shape;                             // 38  // src: HAVOK_SDK (hkpRigidBodyCinfo)
    hkLocalFrame* localFrame;                    // 40  // src: HAVOK_SDK (hkpRigidBodyCinfo)
    int8_t collisionResponse;                    // 48  // src: HAVOK_SDK (hkpRigidBodyCinfo)
    uint16_t contactPointCallbackDelay;          // 4A  // src: HAVOK_SDK (hkpRigidBodyCinfo)
    clib::hkVector4f position;                   // 50  // src: HAVOK_SDK (hkpRigidBodyCinfo)
    clib::hkQuaternionf rotation;                // 60  // src: HAVOK_SDK (hkpRigidBodyCinfo)
    clib::hkVector4f linearVelocity;             // 70  // src: HAVOK_SDK (hkpRigidBodyCinfo)
    clib::hkVector4f angularVelocity;            // 80  // src: HAVOK_SDK (hkpRigidBodyCinfo)
    clib::hkMatrix3f inertiaTensor;              // 90  // src: HAVOK_SDK (hkpRigidBodyCinfo)
    clib::hkVector4f centerOfMass;               // C0  // src: HAVOK_SDK (hkpRigidBodyCinfo)
    float mass;                                  // D0  // src: HAVOK_SDK (hkpRigidBodyCinfo)
    float linearDamping;                         // D4  // src: HAVOK_SDK (hkpRigidBodyCinfo)
    float angularDamping;                        // D8  // src: HAVOK_SDK (hkpRigidBodyCinfo)
    float gravityFactor;                         // DC  // src: HAVOK_SDK (hkpRigidBodyCinfo)
    float friction;                              // E0  // src: HAVOK_SDK (hkpRigidBodyCinfo)
    float restitution;                           // E4  // src: HAVOK_SDK (hkpRigidBodyCinfo)
    float maxLinearVelocity;                     // E8  // src: HAVOK_SDK (hkpRigidBodyCinfo)
    float maxAngularVelocity;                    // EC  // src: HAVOK_SDK (hkpRigidBodyCinfo)
    float allowedPenetrationDepth;               // F0  // src: HAVOK_SDK (hkpRigidBodyCinfo)
    int8_t motionType;                           // F4  // src: HAVOK_SDK (hkpRigidBodyCinfo)
    bool enableDeactivation;                     // F5  // src: HAVOK_SDK (hkpRigidBodyCinfo)
    int8_t solverDeactivation;                   // F6  // src: HAVOK_SDK (hkpRigidBodyCinfo)
    int8_t qualityType;                          // F7  // src: HAVOK_SDK (hkpRigidBodyCinfo)
    int8_t autoRemoveLevel;                      // F8  // src: HAVOK_SDK (hkpRigidBodyCinfo)
    uint8_t responseModifierFlags;               // F9  // src: HAVOK_SDK (hkpRigidBodyCinfo)
    int8_t numShapeKeysInContactPointProperties; // FA  // src: HAVOK_SDK (hkpRigidBodyCinfo)
    bool forceCollideOntoPpu;                    // FB  // src: HAVOK_SDK (hkpRigidBodyCinfo)
};
static_assert(offsetof(OldRigidBodyCinfo, mass) == 0xD0 && offsetof(OldRigidBodyCinfo, forceCollideOntoPpu) == 0xFB &&
              sizeof(OldRigidBodyCinfo) == 0x100, "OldRigidBodyCinfo layout");

}  // namespace havok
