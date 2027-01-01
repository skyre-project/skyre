// name: hkbBlenderGeneratorInternalState::~hkbBlenderGeneratorInternalState  // src: EXE (RTTI: slot 0 of hkbBlenderGeneratorInternalState's vtable, the deleting destructor)
// The deleting destructor: destroys the object and, if the flags ask for it, frees its memory.
#include "types/hkbBlenderGeneratorInternalState.h"
#include "havok_b_delete.h"

extern "C" void hkbBlenderGeneratorInternalState_dtor_e0530(hkbBlenderGeneratorInternalState* self);  // 140ae0530

extern "C" hkbBlenderGeneratorInternalState* sub_140ae1dd0(hkbBlenderGeneratorInternalState* self, unsigned flags) throw(...) {
    hkbBlenderGeneratorInternalState_dtor_e0530(self);  // the destructor proper
    havok::FinishDelete(self, flags, 0x40);
    return self;
}
