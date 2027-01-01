// name: hkbFootIkDriverInfo::~hkbFootIkDriverInfo  // src: EXE (RTTI: slot 0 of hkbFootIkDriverInfo's vtable, the deleting destructor)
// Destroys the foot ik driver info and, if the flags say so, frees its memory.
#include "types/hkbFootIkDriverInfo.h"
#include "havok_object.h"

extern "C" hkbFootIkDriverInfo* sub_140ae3740(hkbFootIkDriverInfo* self, unsigned flags) throw(...) {
    havok::FreeArray<0x60>(self->legs);
    havok::DestroyBase(self);
    return havok::FreeDestroyed(self, flags);
}
