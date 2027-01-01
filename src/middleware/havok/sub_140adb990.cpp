// name: hkbWorld::~hkbWorld  // src: EXE (RTTI: slot 0 of hkbWorld's vtable, the deleting destructor)
// Destroys the world and, if the flags say so, frees its memory.
#include "types/hkbWorld.h"
#include "havok_object.h"

extern "C" void hkbWorld_dtor_d9310(hkbWorld* self);  // 140ad9310: hkbWorld::~hkbWorld

extern "C" hkbWorld* sub_140adb990(hkbWorld* self, unsigned flags) throw(...) {
    hkbWorld_dtor_d9310(self);
    return havok::FreeDestroyed<0x160>(self, flags);
}
