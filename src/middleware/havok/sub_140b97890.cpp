// name: hkpCharacterContext::setState  // src: GUESS (confidence: high) (the library declares it; leaves the current state and enters another one)
// Changes to another state: the old one is left, the new one is entered, and each learns which one the other is.
#include "types/hkpCharacterContext.h"

struct CharacterStateCalls {  // hkpCharacterState
    virtual void unk00();
    virtual void unk08();
    virtual void unk10();
    virtual void unk18();
    virtual void enterState(hkpCharacterContext& context, unsigned int previousState, const void* input, void* output);  // 20
    virtual void leaveState(hkpCharacterContext& context, unsigned int nextState, const void* input, void* output);  // 28
};
extern "C" CharacterStateCalls* hkpCharacterStateManager_getState(hkpCharacterStateManager* manager, unsigned int state);  // 140b98550: hkpCharacterStateManager::getState

extern "C" void sub_140b97890(hkpCharacterContext* self, unsigned int state, const void* input, void* output) {
    const unsigned int previousState = self->currentState;
    hkpCharacterStateManager_getState(self->stateManager, previousState)->leaveState(*self, state, input, output);
    self->currentState = state;
    hkpCharacterStateManager_getState(self->stateManager, state)->enterState(*self, previousState, input, output);
}
