// name: hkLs_toiResetVelocityAccumulatorsForEntities  // src: HAVOK_SDK (called from a matched function 0.784; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkLs_toiResetVelocityAccumulatorsForEntities(hkpConstraintSolverResources &,hkArray<hkpEntity *,hkContainerHeapAllocator> const &))
// Gives the constraint solver the velocities the entities have now. The solver works with the angular velocity in the
// frame of each body's inertia.
#include "havok_simd.h"
#include "toi_solver_resources.h"

extern "C" void sub_1410d9270(const ToiSolverResources* resources, const clib::hkArrayOf<hkpEntity*>* entities) {
    for (int i = 0; i < entities->size; ++i) {
        const hkpEntity* entity = entities->items[i];
        VelocityAccumulator* accumulator = resources->Accumulator(entity);
        accumulator->linearVelocity = hksimd::Vec(entity->motion.linearVelocity);
        const __m128 angularVelocity = hksimd::Vec(entity->motion.angularVelocity);
        accumulator->angularVelocity = hksimd::Rotate(resources->Frame(entity)->columns, angularVelocity);
    }
}
