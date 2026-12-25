// name: MovementPlannerArbiter::SetTranslationArbitration  // src: FO4_PDB (MovementPlannerArbiter::SetTranslationArbitration, Diaphora partial match (Local affinity, ratio 0.878), agrees with candidate rank 1)
// sub_141224f40: assigns a refcounted pointer at MovementPlannerArbiter+0x48, incrementing the new ref and releasing the old one.
#include "polymorphic_object.h"
#include <intrin.h>
#include <stdint.h>
#include "types/MovementPlannerArbiter.h"
#include "types/IMovementPlannerSetArbitration.h"

namespace {
struct RefObj {
    void (**vtbl)(RefObj*, uint32_t);
    volatile long refCount;
};
}

extern "C" void sub_141224f40(IMovementPlannerSetArbitration* self /* src: GUESS (high) */, RefObj** newRef /* src: GUESS (medium) */) {
    // `this` is the IMovementPlannerSetArbitration subobject (secondary vtable, MovementPlannerArbiter + 0x18)
    MovementPlannerArbiter* arbiter = (MovementPlannerArbiter*)((char*)self - 0x18);  // src: GUESS (high)
    RefObj* next = *newRef;  // src: GUESS (medium)
    RefObj* prev = (RefObj*)(*(void**)&arbiter->movementArbitrationVectorAdd);  // src: GUESS (medium)
    if (next != prev) {
        if (next) {
            _InterlockedIncrement(&next->refCount);
        }
        // Take a new reference before releasing the old one at +0x30.
        *(void**)&arbiter->movementArbitrationVectorAdd = next;
        if (prev) {
            if (_InterlockedExchangeAdd(&prev->refCount, -1) == 1) {
                ((PolymorphicObject*)prev)->DeletingDtor(1);
            }
        }
    }
}
