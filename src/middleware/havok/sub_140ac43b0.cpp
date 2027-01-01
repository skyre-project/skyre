// name: hkTrackerRefPtrLayoutHandler::~hkTrackerRefPtrLayoutHandler  // src: EXE (RTTI: slot 0 of hkTrackerRefPtrLayoutHandler's vtable, the deleting destructor)
// Destroys the tracker ref ptr layout handler and, if the flags say so, frees its memory.
#include "types/hkTrackerRefPtrLayoutHandler.h"
#include "havok_object.h"

extern "C" hkTrackerRefPtrLayoutHandler* sub_140ac43b0(hkTrackerRefPtrLayoutHandler* self, unsigned flags) throw(...) {
    havok::DestroyBase(self);
    return havok::FreeDestroyed(self, flags);
}
