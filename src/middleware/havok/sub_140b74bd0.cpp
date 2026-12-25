// name: hkpRackAndPinion_CreatePrismaticConstraint  // src: GUESS (confidence: medium) (reads the atoms of a hkpRackAndPinionConstraintData, makes a hkpPrismaticConstraintData and a hkpConstraintInstance)
// Makes the second constraint a rack and pinion needs: the rack (entity B) may only slide along its axis over a third body. Unless it
// is a screw, the pivot goes to the side by the radius of the pinion, to where the teeth meet.
#include "havok_object.h"
#include "havok_simd.h"
#include "types/hkpConstraintInstance.h"
#include "types/hkpEntity.h"
#include "types/hkpPrismaticConstraintData.h"
#include "types/hkpRackAndPinionConstraintData.h"

extern "C" void hkVector4_setRotatedDir(void* result, const void* rotation, const void* v);  // 140aa7180: hkVector4::setRotatedDir
extern "C" void hkVector4_setTransformedPos_a71c0(void* result, const void* transform, const void* v);  // 140aa71c0: hkVector4::setTransformedPos
extern "C" hkpPrismaticConstraintData* hkpPrismaticConstraintData_ctor_4f760(void* memory);  // 140b4f760: hkpPrismaticConstraintData::hkpPrismaticConstraintData
extern "C" void hkpPrismaticConstraintData_setInWorldSpace(hkpPrismaticConstraintData* self, const void* bodyA, const void* bodyB, const void* pivot, const void* axis);  // 140b4f8c0: setInWorldSpace
extern "C" hkpConstraintInstance* hkpConstraintInstance_ctor_63680(void* memory, hkpEntity* a, hkpEntity* b, void* data, int priority);  // 140b63680: hkpConstraintInstance::hkpConstraintInstance

extern "C" hkpConstraintInstance* sub_140b74bd0(const hkpRackAndPinionConstraintData* rackAndPinion, const hkpConstraintInstance* instance, hkpEntity* ground) {
    constexpr float kParallel = 1.42108547e-14f;  // squared length of the cross product; the square of the smallest step near 1
    constexpr int kPriorityPsi = 1;  // hkpConstraintInstance::PRIORITY_PSI

    hkpEntity* rack = instance->entities[1];
    const auto& rackTransform = rack->motion.motionState.transform;
    const auto& atoms = rackAndPinion->atoms;
    __m128 pivot;
    __m128 rackAxis;
    hkVector4_setTransformedPos_a71c0(&pivot, &rackTransform, &atoms.transforms.transformB.translation);
    hkVector4_setRotatedDir(&rackAxis, &rackTransform, &atoms.transforms.transformB.rotation.col0);
    if (!atoms.rackAndPinion.isScrew) {
        __m128 pinionAxis;
        hkVector4_setRotatedDir(&pinionAxis, &instance->entities[0]->motion.motionState.transform, &atoms.transforms.transformA.rotation.col0);
        const __m128 toTeeth = hksimd::Cross(rackAxis, pinionAxis);
        const float lengthSquared = hksimd::Dot3(toTeeth, toTeeth);
        const bool parallel = _mm_movemask_ps(_mm_set_ss(lengthSquared - kParallel)) & 1;
        if (!parallel) {
            const __m128 direction = _mm_mul_ps(_mm_set1_ps(hksimd::FastReciprocalSqrt(lengthSquared)), toTeeth);
            pivot = _mm_add_ps(pivot, _mm_mul_ps(direction, _mm_set1_ps(atoms.rackAndPinion.pinionRadiusOrScrewPitch)));
        }
    }

    hkpPrismaticConstraintData* data = hkpPrismaticConstraintData_ctor_4f760(havok::AllocateObject<sizeof(hkpPrismaticConstraintData)>());
    hkpPrismaticConstraintData_setInWorldSpace(data, &rackTransform, &ground->motion.motionState.transform, &pivot, &rackAxis);
    hkpConstraintInstance* result = hkpConstraintInstance_ctor_63680(havok::AllocateObject<sizeof(hkpConstraintInstance)>(), rack, ground, data, kPriorityPsi);
    hkReferencedObject_RemoveReference(data);
    return result;
}
