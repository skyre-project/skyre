// name: hkpConstraintProjector::IsLess  // src: GUESS (confidence: low) (the order of constraints; next to hkpConstraintProjector::project)
// The order of two constraints: by the numbers of their bodies, then by where their pivots are. The result does not depend on addresses.
#include <stddef.h>
#include "havok_simd.h"
#include "types/hkpConstraintInstance.h"
#include "types/hkpRigidBody.h"
extern "C" void hkpConstraintInstance_getPivotsInWorld(const hkpConstraintInstance* self, __m128* pivotA, __m128* pivotB);  // 140b63aa0: getPivotsInWorld

namespace {
struct ProjectedBody {  // sub_1410a2960 makes it
    unsigned char unk00[0x78];          // 00
    const hkpRigidBody* body;           // 78
};
struct ProjectedConstraint {
    const hkpConstraintInstance* instance;  // 00
    void* unk08;                            // 08
    const ProjectedBody* bodies[2];         // 10
};
static_assert(offsetof(ProjectedBody, body) == 0x78 && sizeof(ProjectedConstraint) == 0x20, "ProjectedConstraint layout");
}  // namespace

extern "C" bool sub_1410a27a0(const ProjectedConstraint* a, const ProjectedConstraint* b) {
    for (int i = 0; i < 2; ++i) {
        const unsigned int uidA = a->bodies[i]->body->uid;
        const unsigned int uidB = b->bodies[i]->body->uid;
        if (uidA != uidB) return uidA < uidB;
    }
    __m128 pivotsA[2], pivotsB[2];
    hkpConstraintInstance_getPivotsInWorld(a->instance, &pivotsA[0], &pivotsA[1]);
    hkpConstraintInstance_getPivotsInWorld(b->instance, &pivotsB[0], &pivotsB[1]);
    for (int i = 0; i < 2; ++i) {
        alignas(16) float difference[4];
        _mm_store_ps(difference, _mm_sub_ps(pivotsA[i], pivotsB[i]));
        for (int axis = 0; axis < 3; ++axis) {
            if (!(difference[axis] >= 0.0f)) return true;
            if (difference[axis] > 0.0f) return false;
        }
    }
    return false;
}
