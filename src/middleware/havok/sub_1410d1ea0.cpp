// name: hkbRaiseEventCommand::~hkbRaiseEventCommand  // src: EXE (RTTI: slot 0 of hkbRaiseEventCommand's vtable, the deleting destructor)
// Destroys the raise event command and, if the flags say so, frees its memory.
#include "types/hkbRaiseEventCommand.h"
#include "havok_object.h"

extern "C" hkbRaiseEventCommand* sub_1410d1ea0(hkbRaiseEventCommand* self, unsigned flags) throw(...) {
    havok::DestroyBase(self);
    return havok::FreeDestroyed(self, flags);
}
