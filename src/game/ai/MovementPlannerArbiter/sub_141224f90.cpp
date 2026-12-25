// name: MovementPlannerArbiter::SetAngleArbitration  // src: FO4_PDB (MovementPlannerArbiter::SetAngleArbitration, Diaphora partial match (Local affinity, ratio 0.878), agrees with candidate rank 1)
// sub_141224f90: smart-pointer assignment to member MovementPlannerArbiter+0x50
#include "polymorphic_object.h"
#include <intrin.h>
#include "types/MovementPlannerArbiter.h"
#include "types/IMovementPlannerSetArbitration.h"

namespace {
struct RefObject {
    void (**vftable)(RefObject*, unsigned int);
    volatile long refCount;
};
}

extern "C" void sub_141224f90(IMovementPlannerSetArbitration* self /* src: GUESS (medium) */, RefObject* const* rhs /* src: GUESS (medium) */) {
    // `this` is the IMovementPlannerSetArbitration subobject (secondary vtable, MovementPlannerArbiter + 0x18)
    MovementPlannerArbiter* arbiter = (MovementPlannerArbiter*)((char*)self - 0x18);  // src: GUESS (high)
    RefObject* next = *rhs;  // src: GUESS (medium)
    RefObject* prev = (RefObject*)arbiter->movementArbitrationMaxWeightPoint;  // src: GUESS (medium)
    if (next != prev) {
        if (next) {
            _InterlockedIncrement(&next->refCount);
        }
        *(RefObject**)&arbiter->movementArbitrationMaxWeightPoint = next;
        if (prev) {
            // Last reference dropped: release the object.
            if (_InterlockedExchangeAdd(&prev->refCount, -1) == 1) {
                ((PolymorphicObject*)prev)->DeletingDtor(1);
            }
        }
    }
}
