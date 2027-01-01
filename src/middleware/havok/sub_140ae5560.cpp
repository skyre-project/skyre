// name: hkbStateMachineInternalState::~hkbStateMachineInternalState  // src: EXE (RTTI: slot 0 of hkbStateMachineInternalState's vtable, the deleting destructor)
// Destroys the state machine internal state and, if the flags say so, frees its memory.
#include "types/hkbStateMachineInternalState.h"
#include "havok_object.h"

extern "C" void hkbStateMachineInternalState_dtor_e1560(hkbStateMachineInternalState* self);  // 140ae1560: the destructor proper

extern "C" hkbStateMachineInternalState* sub_140ae5560(hkbStateMachineInternalState* self, unsigned flags) throw(...) {
    hkbStateMachineInternalState_dtor_e1560(self);
    return havok::FreeDestroyed(self, flags);
}
