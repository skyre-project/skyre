// name: hkLs_toiUpdateEntities  // src: GUESS (confidence: low) (each entity has a byte that says what to bring up to date: the transform from the swept transform, the velocities from the solver)
// Takes the results of one solver step over into the entities, as far as each entity's state asks for it.
#include "havok_simd.h"
#include "toi_solver_resources.h"

extern "C" void hkRotation_set(clib::hkMatrix3f* rotation, const clib::hkQuaternionf* quaternion);  // 140aa3f40: the matrix of a quaternion

namespace {
struct EntityGroup {
    unsigned char unk0[0x60];
    clib::hkArrayOf<hkpEntity*> entities;  // 60
};
enum EntityState : unsigned char { kTransformChanged = 1,
                                   kTransformAndVelocityChanged = 2,
                                   kVelocityChanged = 8 };

// The transform at the end of the step, from the centre of mass and the rotation there.
__forceinline void UpdateTransform(hkMotionState& state) {
    const hkSweptTransform& swept = state.sweptTransform;
    hkRotation_set(&state.transform.rotation, &swept.rotation1);
    const __m128 centerOffset = hksimd::Rotate(state.transform.rotation, hksimd::Vec(swept.centerOfMassLocal));
    hksimd::Vec(state.transform.translation) = _mm_sub_ps(hksimd::Vec(swept.centerOfMass1), centerOffset);
}

__forceinline void UpdateVelocities(hkpEntity* entity, const ToiSolverResources* resources) {
    const VelocityAccumulator* accumulator = resources->Accumulator(entity);
    const InertiaFrame* frame = resources->Frame(entity);
    hksimd::Vec(entity->motion.linearVelocity) = accumulator->linearVelocity;
    hksimd::Vec(entity->motion.angularVelocity) = hksimd::RotateInverse(frame->columns, accumulator->angularVelocity);
}
}

extern "C" void sub_1410d9820(const EntityGroup* group, const EntityState* const* states, const ToiSolverResources* resources) {
    for (int i = 0; i < group->entities.size; ++i) {
        const EntityState state = (*states)[i];
        if (state == kTransformChanged || state == kTransformAndVelocityChanged)
            UpdateTransform(group->entities.items[i]->motion.motionState);
        if (state == kVelocityChanged || state == kTransformAndVelocityChanged)
            UpdateVelocities(group->entities.items[i], resources);
    }
}
