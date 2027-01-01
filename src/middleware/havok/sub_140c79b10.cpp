// name: hkpPredGskfAgent::~hkpPredGskfAgent  // src: EXE (RTTI: slot 0 of hkpPredGskfAgent's vtable, the deleting destructor)
// Destroys the pred gskf agent and, if the flags say so, frees its memory.
#include "types/hkpPredGskfAgent.h"
#include "havok_object.h"

extern "C" hkpPredGskfAgent* sub_140c79b10(hkpPredGskfAgent* self, unsigned flags) throw(...) {
    havok::DestroyBase(self);
    return havok::FreeDestroyed(self, flags);
}
