// name: MovementTweenerAgentAnimationDriven::`vector deleting destructor'  // src: LE_MAP (??_EMovementTweenerAgentAnimationDriven@@WM@AEPAXI@Z, matched by vtable slot 0x0 of MovementTweenerAgentAnimationDriven (+0x18))
// Adjustor thunk (-0x18) to sub_1407ab220
#include "types/MovementTweenerAgentAnimationDriven.h"
#include "types/IMovementTweenerAgent.h"
extern "C" MovementTweenerAgentAnimationDriven* MovementTweenerAgentAnimationDriven_delete_ab220(void* p, char freeMemory);  // 1407ab220

extern "C" MovementTweenerAgentAnimationDriven* sub_1407ab20c(IMovementTweenerAgent* p, char deleteFlags /* src: GUESS (medium) */) {
    return MovementTweenerAgentAnimationDriven_delete_ab220((char*)p - 0x18, deleteFlags);
}
