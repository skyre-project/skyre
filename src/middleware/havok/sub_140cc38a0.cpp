// name: hkpGskfAgent::~hkpGskfAgent  // src: EXE (RTTI: slot 0 of hkpGskfAgent's vtable, the deleting destructor)
// Destroys the gskf agent and, if the flags say so, frees its memory.
#include "types/hkpGskfAgent.h"
#include "havok_object.h"

extern "C" hkpGskfAgent* sub_140cc38a0(hkpGskfAgent* self, unsigned flags) throw(...) {
    havok::DestroyBase(self);
    return havok::FreeDestroyed(self, flags);
}
