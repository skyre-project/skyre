// name: MovementHandlerAgentTranslationController::MovementHandlerAgentTranslationController`adjustor{24}'  // src: GUESS (confidence: medium) (adjustor thunk: this-0x18 then jmp sub_141221c20 = MovementHandlerAgentTranslationController::MovementHandlerAgentTranslationController)
// Adjustor thunk (-0x18) to sub_141221c20
#include "types/MovementHandlerAgentTranslationController.h"
struct MovementHandlerAgentTranslationController;
struct Opaque_141221bbc_a1;
extern "C" MovementHandlerAgentTranslationController* MovementHandlerAgentTranslationController_delete(MovementHandlerAgentTranslationController* self, char flags);  // 141221c20

extern "C" MovementHandlerAgentTranslationController* sub_141221bbc(Opaque_141221bbc_a1* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return MovementHandlerAgentTranslationController_delete((MovementHandlerAgentTranslationController*)((char*)subobject - 0x18), deleteFlags);
}
