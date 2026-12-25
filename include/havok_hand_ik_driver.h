// havok_hand_ik_driver.h -- hkbHandIkDriver's own members (the generated type header has only its base): the data it
// keeps per hand, and the raw shape of an hkbHandle as the driver builds them in place.
// Names src: HAVOK_SDK (hkbHandIkDriver, InternalHandData and its members, hkbHandle; the 2013.1 Behavior header
// Driver/HandIk/hkbHandIkDriver.h, whose layout matches the 0xF0-byte records retail steps through) and LE_MAP for the
// functions.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_hk.h"

namespace havok {
namespace handik {

struct HandleRaw {  // hkbHandle without its C++ class (constructed and cleared by hand, as retail inlined it)
    const void* vtbl;               // 00
    uint32_t memSizeAndRefCount;    // 08 hkReferencedObject: memSizeAndFlags 0xFFFF, referenceCount 1
    uint32_t pad0C;
    void* frame;                    // 10 hkLocalFrame
    void* rigidBody;                // 18 hkpRigidBody
    void* character;                // 20 hkbCharacter
    int16_t animationBoneIndex;     // 28
    unsigned char pad2A[6];
};
static_assert(sizeof(HandleRaw) == 0x30, "hkbHandle layout");

constexpr uint32_t kNewReferencedObject = 0x1FFFF;  // memSizeAndFlags 0xFFFF (size unknown), one reference

struct InternalHandData {
    HandleRaw localFrameHandle;                // 00
    HandleRaw targetHandle;                    // 30
    clib::hkVector4f handleTransformWS[4];     // 60 hkTransform
    clib::hkVector4f targetPositionMS;         // A0
    clib::hkQuaternionf targetRotationMS;      // B0
    clib::hkVector4f targetHandNormalMS;       // C0
    float transformOnFraction;                 // D0
    float normalOnFraction;                    // D4
    float fadeInDuration;                      // D8
    float fadeOutDuration;                     // DC
    float previousTrackOnFraction;             // E0
    bool smoothlyChangingHandles;              // E4
    unsigned char padE5[0xB];
};
static_assert(sizeof(InternalHandData) == 0xF0, "hkbHandIkDriver::InternalHandData layout");
static_assert(offsetof(InternalHandData, targetPositionMS) == 0xA0 && offsetof(InternalHandData, previousTrackOnFraction) == 0xE0,
              "hkbHandIkDriver::InternalHandData layout");

struct Driver {  // hkbHandIkDriver
    unsigned char referencedObject[0x10];          // 00 hkReferencedObject
    clib::hkArrayOf<InternalHandData> internalHandData;  // 10
    bool isSetUp;                                  // 20
    unsigned char pad21[7];
};
static_assert(offsetof(Driver, isSetUp) == 0x20 && sizeof(Driver) == 0x28, "hkbHandIkDriver layout");

}  // namespace handik
}  // namespace havok
