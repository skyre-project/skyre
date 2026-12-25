// name: MovementPlannerArbiter::~MovementPlannerArbiter`adjustor{24}'  // src: GUESS (confidence: high) (slot 0 of MovementPlannerArbiter's vtable for its +0x18 subobject (RTTI); adjustor thunk: this-0x18 then jmp sub_141226d10 = MovementPlannerArbiter::~MovementPlannerArbiter)
// sub_141226aac: this-adjustor thunk (-0x18) to sub_141226d10
#include "types/MovementPlannerArbiter.h"
#include <stdint.h>
#include "skd_derived.h"

extern "C" MovementPlannerArbiter* sub_141226aac(IMovementPlannerSetArbitration* a1, char a2) {
    return (MovementPlannerArbiter*)SKD_DERIVED(MovementPlannerArbiter, a1)->DeletingDtor(a2);
}
