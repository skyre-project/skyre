// name: hkpBoxMotion::getInertiaWorld  // src: LE_MAP (?getInertiaWorld@hkpBoxMotion@@ in matching code, , matched by vtable slot 0x6 of hkpBoxMotion (also hkpThinBoxMotion))
// sub_140b693c0: the world inertia of a box motion: the local diagonal inertia 1 / max(inverse inertia, epsilon) per
// axis, turned into world space with the body's rotation (hkMatrix3::changeBasis).
// Virtual (slot 6 of hkpBoxMotion 1419eb900 and hkpThinBoxMotion 1419eb9d8); reached whenever Havok or the game asks a
// box-motion body (most dynamic objects) for its world inertia (impulses, constraints, ragdolls).
#include <xmmintrin.h>
#include "types/hkpMotion.h"
#include "global_names.h"  // global names

extern "C" __m128 DAT_1419ba540;  // float epsilon x 4
extern "C" float DAT_141b5be28;  // 1.0
// hkMatrix3f::changeBasis(rotation): matrix = rotation * matrix * rotation^T
extern "C" clib::hkMatrix3f* hkMatrix3f_changeBasis(clib::hkMatrix3f* matrix, const clib::hkMatrix3f* rotation);  // 140aab0f0

extern "C" clib::hkMatrix3f* sub_140b693c0(const hkpMotion* self, clib::hkMatrix3f* inertiaOut) {
    __m128 inverseInertia = _mm_max_ps(_mm_load_ps(&self->inertiaAndMassInv.x), DAT_1419ba540);
    float inverse[4];
    _mm_storeu_ps(inverse, inverseInertia);
    clib::hkVector4f zero = {0.0f, 0.0f, 0.0f, 0.0f};
    inertiaOut->col0 = zero;
    inertiaOut->col1 = zero;
    inertiaOut->col2 = zero;
    inertiaOut->col2.z = kFloat_1_copy10 / inverse[2];
    inertiaOut->col0.x = kFloat_1_copy10 / inverse[0];
    inertiaOut->col1.y = kFloat_1_copy10 / inverse[1];
    return hkMatrix3f_changeBasis(inertiaOut, &self->motionState.transform.rotation);
}
