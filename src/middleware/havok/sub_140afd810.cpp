// name: hkbnpPhysicsInterface::createConstraintImpl  // src: FO4_PDB (matching code, caller propagation, low score 0.124; the work fits the name: it builds the physics constraint of a behavior constraint)
// sub_140afd810: makes the physics constraint between the two rigid bodies of a behavior constraint and adds it to the
// world: a ball-and-socket joint at the two local frames' positions, or a ragdoll joint along their frames' x (twist)
// and z (plane) axes with all its limits closed. A missing local frame counts as the body's origin.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/Struct_140afc150.h"
#include <windows.h>
#include <xmmintrin.h>
#include "global_names.h"  // global names

namespace {
struct Struct_140afd810_definition {  // the constraint's description
    unsigned char _pad_0[0x2C];
    signed char type;  // 2C kBallAndSocket or kRagdoll
};
static_assert(sizeof(Struct_140afd810_definition) == 0x2D, "Struct_140afd810_definition layout");

struct Struct_140afd810_ragdollData {  // hkpRagdollConstraintData
    unsigned char _pad_0[0x134];
    float twistLimits[2];  // 134  src: GUESS (low)
    unsigned char _pad_13C[0x10];
    float coneLimit;  // 14C  src: GUESS (low)
    unsigned char _pad_150[0xC];
    float planeLimits[2];  // 15C  src: GUESS (low)
    unsigned char _pad_164[0x1C];
};
static_assert(sizeof(Struct_140afd810_ragdollData) == 0x180, "Struct_140afd810_ragdollData layout");

struct Struct_140afd810_object {  // hkReferencedObject, its start
    void* vtbl;
    unsigned short memSizeAndFlags;  // 08  src: HAVOK_SDK (m_memSizeAndFlags)
};

// The behavior constraint (Struct_140afc150) as this function reads it.
struct Struct_140afd810_link {
    const Struct_140afd810_definition* definition;  // 00
    unsigned char _pad_8[0x10];
    void* localFrameA;                  // 18
    void* bodyA;                        // 20
    unsigned char _pad_28[0x20];
    void* localFrameB;                  // 48
    void* bodyB;                        // 50
    unsigned char _pad_58[0x18];
    void* constraint;  // 70
};
static_assert(sizeof(Struct_140afd810_link) == sizeof(Struct_140afc150), "Struct_140afd810_link layout");

struct Struct_140afd810_transform {  // hkTransform
    __m128 rotation[3];                 // 00 columns
    __m128 translation;                 // 30
};
static_assert(sizeof(Struct_140afd810_transform) == 0x40, "Struct_140afd810_transform layout");

const signed char kBallAndSocket = 1;  // src: GUESS (high)
const signed char kRagdoll = 2;  // src: GUESS (high)
const int kBallAndSocketBytes = 0x70;
const int kRagdollBytes = 0x180;
const int kConstraintInstanceBytes = 0x70;
}

extern "C" unsigned long DAT_14325a844;  // the TLS slot of the thread's memory router
extern "C" void* hkpBallAndSocketConstraintData_ctor(void* memory);  // 140b65b50: hkpBallAndSocketConstraintData::hkpBallAndSocketConstraintData
extern "C" void hkpBallAndSocketConstraintData_setInBodySpace(void* data, const __m128* pivotA, const __m128* pivotB);  // 140b65be0: hkpBallAndSocketConstraintData::setInBodySpace
extern "C" void* hkpRagdollConstraintData_ctor_64e80(void* memory);  // 140b64e80: hkpRagdollConstraintData::hkpRagdollConstraintData
extern "C" void hkpRagdollConstraintData_setInBodySpace(void* data, const __m128* pivotA, const __m128* pivotB, const __m128* planeAxisA, const __m128* planeAxisB,
                                                        const __m128* twistAxisA, const __m128* twistAxisB);  // hkpRagdollConstraintData::setInBodySpace  src: GUESS (medium)
extern "C" void* hkpConstraintInstance_ctor_63680(void* memory, void* entityA, void* entityB, void* data, int priority);  // 140b63680: hkpConstraintInstance::hkpConstraintInstance (retail passes the priority as a whole register)
extern "C" void hkReferencedObject_RemoveReference(void* object);  // 140aa2770: hkReferencedObject::removeReference
extern "C" void hkLocalFrame_getPositionInRoot(void* localFrame, __m128* position);  // 140ab5180: hkLocalFrame::getPosition
extern "C" void hkLocalFrame_getTransformToRoot(void* localFrame, Struct_140afd810_transform* rootFromFrame);  // 140ab50f0: hkLocalFrame::getTransformToRoot
extern "C" void hkVector4_setRotatedDir(__m128* result, const Struct_140afd810_transform* rotation, const __m128* direction);  // 140aa7180: hkVector4::setRotatedDir
extern "C" void hkpWorld_lock(void* world);  // 140b58b50: hkpWorld::lock
extern "C" void hkpWorld_addConstraint(void* world, void* constraint);  // 140b55940: hkpWorld::addConstraint  src: GUESS (medium)
extern "C" void hkpWorld_unlock(void* world);  // 140b58b80: hkpWorld::unlock  src: GUESS (high)

static __forceinline void* NewObject(int bytes) {
    hkMemoryRouter* router = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    Struct_140afd810_object* object = (Struct_140afd810_object*)router->heap->blockAlloc(bytes);
    object->memSizeAndFlags = bytes;
    return object;
}

static __forceinline void GetFrame(void* localFrame, Struct_140afd810_transform* frame) {
    if (localFrame) {
        hkLocalFrame_getTransformToRoot(localFrame, frame);
    } else {
        frame->rotation[0] = _mm_setzero_ps();
        frame->rotation[1] = _mm_setzero_ps();
        frame->rotation[2] = _mm_setzero_ps();
        frame->rotation[0].m128_f32[0] = 1.0f;
        frame->rotation[1].m128_f32[1] = 1.0f;
        frame->rotation[2].m128_f32[2] = 1.0f;
        frame->translation = _mm_setzero_ps();
    }
}

static __forceinline void GetPosition(void* localFrame, __m128* position) {
    if (localFrame)
        hkLocalFrame_getPositionInRoot(localFrame, position);
    else
        *position = _mm_setzero_ps();
}

extern "C" void sub_140afd810(void* self /* src: GUESS (high) unused */, void* world /* src: GUESS (high) */, Struct_140afd810_link* link /* src: GUESS (high) */) {
    void* constraint;
    if (link->definition->type == kBallAndSocket) {
        void* bodyA = link->bodyA;
        void* bodyB = link->bodyB;
        if (!bodyA || !bodyB)
            return;
        void* data = hkpBallAndSocketConstraintData_ctor(NewObject(kBallAndSocketBytes));
        __m128 pivotA;
        GetPosition(link->localFrameA, &pivotA);
        __m128 pivotB;
        GetPosition(link->localFrameB, &pivotB);
        hkpBallAndSocketConstraintData_setInBodySpace(data, &pivotA, &pivotB);
        constraint = hkpConstraintInstance_ctor_63680(NewObject(kConstraintInstanceBytes), bodyA, bodyB, data, 1);
        hkReferencedObject_RemoveReference(data);
    } else if (link->definition->type == kRagdoll) {
        void* bodyA = link->bodyA;
        void* bodyB = link->bodyB;
        if (!bodyA || !bodyB)
            return;
        Struct_140afd810_ragdollData* data = (Struct_140afd810_ragdollData*)hkpRagdollConstraintData_ctor_64e80(NewObject(kRagdollBytes));
        Struct_140afd810_transform frameA;
        GetFrame(link->localFrameA, &frameA);
        Struct_140afd810_transform frameB;
        GetFrame(link->localFrameB, &frameB);
        const __m128 xAxis = _mm_setr_ps(1.0f, 0.0f, 0.0f, 0.0f);
        const __m128 zAxis = _mm_setr_ps(0.0f, 0.0f, 1.0f, 0.0f);
        __m128 twistAxisA, twistAxisB, planeAxisA, planeAxisB;
        hkVector4_setRotatedDir(&twistAxisA, &frameA, &xAxis);
        hkVector4_setRotatedDir(&twistAxisB, &frameB, &xAxis);
        hkVector4_setRotatedDir(&planeAxisA, &frameA, &zAxis);
        hkVector4_setRotatedDir(&planeAxisB, &frameB, &zAxis);
        hkpRagdollConstraintData_setInBodySpace(data, &frameA.translation, &frameB.translation, &planeAxisA, &planeAxisB, &twistAxisA, &twistAxisB);
        data->twistLimits[0] = 0.0f;
        data->twistLimits[1] = 0.0f;
        data->planeLimits[0] = 0.0f;
        data->planeLimits[1] = 0.0f;
        data->coneLimit = 0.0f;
        constraint = hkpConstraintInstance_ctor_63680(NewObject(kConstraintInstanceBytes), bodyA, bodyB, data, 1);
        hkReferencedObject_RemoveReference(data);
    } else {
        return;
    }
    if (constraint) {
        hkpWorld_lock(world);
        hkpWorld_addConstraint(world, constraint);
        hkpWorld_unlock(world);
        link->constraint = constraint;
    }
}
