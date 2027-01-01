// name: hkpCollisionDispatcher::~hkpCollisionDispatcher  // src: EXE (RTTI: slot 0 of hkpCollisionDispatcher's vtable, the deleting destructor)
// Destroys the collision dispatcher and, if the flags say so, frees its memory.
#include "types/hkpCollisionDispatcher.h"
#include "havok_object.h"

extern "C" void hkpCollisionDispatcher_dtor_345a0(hkpCollisionDispatcher* self);  // 140b345a0: hkpCollisionDispatcher::~hkpCollisionDispatcher

extern "C" hkpCollisionDispatcher* sub_140b36560(hkpCollisionDispatcher* self, unsigned flags) throw(...) {
    hkpCollisionDispatcher_dtor_345a0(self);
    return havok::FreeDestroyed(self, flags);
}
