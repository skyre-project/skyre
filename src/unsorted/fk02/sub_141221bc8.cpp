// name: MovementHandlerAgentTranslationController::MovementHandlerAgentTranslationController`adjustor{32}'  // src: GUESS (confidence: medium) (adjustor thunk: this-0x20 then jmp sub_141221c20 = MovementHandlerAgentTranslationController::MovementHandlerAgentTranslationController)
// Virtual base adjuster thunk (-0x20) to deleting destructor sub_141221c20.
#include "types/MovementHandlerAgentTranslationController.h"
#include "skd_derived.h"

extern "C" MovementHandlerAgentTranslationController* sub_141221bc8(IMovementSetTranslationControllerType* a1, char a2) {
    return (MovementHandlerAgentTranslationController*)SKD_DERIVED(MovementHandlerAgentTranslationController, a1)->DeletingDtor(a2);
}
