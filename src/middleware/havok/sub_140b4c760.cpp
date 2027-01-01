// name: hkpThinBoxMotion::~hkpThinBoxMotion  // src: EXE (RTTI: slot 0 of hkpThinBoxMotion's vtable, the deleting destructor)
// Destroys the thin box motion and, if the flags say so, frees its memory.
#include "types/hkpThinBoxMotion.h"
#include "havok_object.h"

extern "C" hkpThinBoxMotion* sub_140b4c760(hkpThinBoxMotion* self, unsigned flags) throw(...) {
    havok::DestroyBase(self);
    return havok::FreeDestroyed(self, flags);
}
