// name: MovementPlannerArbiter::SetMovementParametersArbitration  // src: FO4_PDB (MovementPlannerArbiter::SetMovementParametersArbitration, Diaphora partial match (Local affinity, ratio 0.878), agrees with candidate rank 1)
// Assigns a ref-counted object pointer at MovementPlannerArbiter+0x58, incrementing the new reference and releasing the old one.
#include "polymorphic_object.h"
#include <intrin.h>
#include "types/MovementPlannerArbiter.h"
#include "types/IMovementPlannerSetArbitration.h"

namespace {
struct RefObject {
    void (**vtbl)(RefObject*, unsigned int);
    volatile long refCount;
};
}

extern "C" void sub_141224fe0(IMovementPlannerSetArbitration* self /* src: GUESS (high) */, RefObject** newRefSlot /* src: GUESS (low) */) {
    // `this` is the IMovementPlannerSetArbitration subobject (secondary vtable, MovementPlannerArbiter + 0x18)
    MovementPlannerArbiter* arbiter = (MovementPlannerArbiter*)((char*)self - 0x18);  // src: GUESS (high)
    RefObject* next = *newRefSlot;  // src: GUESS (medium) incoming reference
    RefObject* prev = (RefObject*)arbiter->movementArbitrationMaxWeightParameters;  // src: GUESS (medium) previous reference
    if (next != prev) {
        if (next) {
            _InterlockedIncrement(&next->refCount);
        }
        *(RefObject**)&arbiter->movementArbitrationMaxWeightParameters = next;
        if (prev) {
            if (_InterlockedExchangeAdd(&prev->refCount, -1) == 1) {
                ((PolymorphicObject*)prev)->DeletingDtor(1);
            }
        }
    }
}
