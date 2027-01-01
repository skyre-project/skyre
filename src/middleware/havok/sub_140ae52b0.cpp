// name: hkbSequenceInternalState::~hkbSequenceInternalState  // src: EXE (RTTI: slot 0 of hkbSequenceInternalState's vtable, the deleting destructor)
// Destroys the sequence internal state and, if the flags say so, frees its memory.
#include "types/hkbSequenceInternalState.h"
#include "havok_object.h"

extern "C" void hkbSequenceInternalState_dtor_e1360(hkbSequenceInternalState* self);  // 140ae1360: the destructor proper

extern "C" hkbSequenceInternalState* sub_140ae52b0(hkbSequenceInternalState* self, unsigned flags) throw(...) {
    hkbSequenceInternalState_dtor_e1360(self);
    return havok::FreeDestroyed(self, flags);
}
