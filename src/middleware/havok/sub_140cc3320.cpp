// name: hkpGskBaseAgent::~hkpGskBaseAgent  // src: EXE (RTTI: slot 0 of hkpGskBaseAgent's vtable, the deleting destructor)
// Destroys the gsk base agent and, if the flags say so, frees its memory.
#include "types/hkpGskBaseAgent.h"
#include "havok_object.h"

extern "C" hkpGskBaseAgent* sub_140cc3320(hkpGskBaseAgent* self, unsigned flags) throw(...) {
    havok::DestroyBase(self);
    return havok::FreeDestroyed(self, flags);
}
