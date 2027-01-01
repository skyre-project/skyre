// name: hkTrackerCachedHashMapLayoutHandler::~hkTrackerCachedHashMapLayoutHandler  // src: EXE (RTTI: slot 0 of hkTrackerCachedHashMapLayoutHandler's vtable, the deleting destructor)
// Destroys the tracker cached hash map layout handler and, if the flags say so, frees its memory.
#include "types/hkTrackerCachedHashMapLayoutHandler.h"
#include "havok_object.h"

extern "C" hkTrackerCachedHashMapLayoutHandler* sub_140ac4210(hkTrackerCachedHashMapLayoutHandler* self, unsigned flags) throw(...) {
    havok::DestroyBase(self);
    return havok::FreeDestroyed(self, flags);
}
