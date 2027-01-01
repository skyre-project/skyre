// name: hkbSetBehaviorCommand::~hkbSetBehaviorCommand  // src: EXE (RTTI: slot 0 of hkbSetBehaviorCommand's vtable, the deleting destructor)
// Destroys the set behavior command and, if the flags say so, frees its memory.
#include "types/hkbSetBehaviorCommand.h"
#include "havok_object.h"

extern "C" void hkbSetBehaviorCommand_dtor_d16c0(hkbSetBehaviorCommand* self);  // 1410d16c0: the destructor proper

extern "C" hkbSetBehaviorCommand* sub_1410d1f30(hkbSetBehaviorCommand* self, unsigned flags) throw(...) {
    hkbSetBehaviorCommand_dtor_d16c0(self);
    return havok::FreeDestroyed(self, flags);
}
