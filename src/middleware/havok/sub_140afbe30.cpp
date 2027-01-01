// name: hkbHandIkDriver::~hkbHandIkDriver  // src: EXE (RTTI: slot 0 of hkbHandIkDriver's vtable, the deleting destructor)
// Destroys the hand ik driver and, if the flags say so, frees its memory.
#include "types/hkbHandIkDriver.h"
#include "havok_object.h"

extern "C" void hkbHandIkDriver_dtor_fbda0(hkbHandIkDriver* self);  // 140afbda0: the destructor proper

extern "C" hkbHandIkDriver* sub_140afbe30(hkbHandIkDriver* self, unsigned flags) throw(...) {
    hkbHandIkDriver_dtor_fbda0(self);
    return havok::FreeDestroyed<0x28>(self, flags);
}
