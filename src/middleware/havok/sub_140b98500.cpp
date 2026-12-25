// name: hkpCharacterStateManager::registerState  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 1.000, 2 matched callees agree; declared void hkpCharacterStateManager::registerState(hkpCharacterState *,hkpCharacterStateType))
// Makes `state` the one for its type; the object counts as used by the manager.
#include "havok_object.h"
#include "types/hkpCharacterStateManager.h"

extern "C" void sub_140b98500(hkpCharacterStateManager* self, hkpCharacterState* state, int type) {
    hkReferencedObject_AddReference(state);
    if (self->registeredState[type]) hkReferencedObject_RemoveReference(self->registeredState[type]);
    self->registeredState[type] = state;
}
