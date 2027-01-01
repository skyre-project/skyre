// name: hkbBehaviorGraphInternalState::~hkbBehaviorGraphInternalState  // src: EXE (RTTI: slot 0 of hkbBehaviorGraphInternalState's vtable, the deleting destructor)
// The deleting destructor: destroys the object and, if the flags ask for it, frees its memory.
#include "types/hkbBehaviorGraphInternalState.h"
#include "havok_b_delete.h"

extern "C" void hkbBehaviorGraphInternalState_dtor_e02c0(hkbBehaviorGraphInternalState* self);  // 140ae02c0

extern "C" hkbBehaviorGraphInternalState* sub_140ae1b30(hkbBehaviorGraphInternalState* self, unsigned flags) throw(...) {
    hkbBehaviorGraphInternalState_dtor_e02c0(self);  // the destructor proper
    havok::FinishDelete(self, flags, 0x28);
    return self;
}
