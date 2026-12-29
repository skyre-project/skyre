// name: MovementTweenerAgentFixedDelta::~MovementTweenerAgentFixedDelta`adjustor{32}'  // src: GUESS (confidence: high) (slot 0 of MovementTweenerAgentFixedDelta's vtable for its +0x20 subobject (RTTI); adjustor thunk: this-0x20 then jmp sub_141223300 = MovementTweenerAgentFixedDelta::~MovementTweenerAgentFixedDelta)
// Adjustor thunk (-0x20) forwarding to scalar deleting destructor sub_141223300.
#include "types/MovementTweenerAgentFixedDelta.h"
#include "skd_derived.h"

extern "C" MovementTweenerAgentFixedDelta* sub_1412232a8(IMovementSetCorrectionData* self, unsigned char deleteFlags /* src: GUESS (high) */) {
    return (MovementTweenerAgentFixedDelta*)SKD_DERIVED(MovementTweenerAgentFixedDelta, self)->DeletingDtor(deleteFlags);
}
