// name: hkbFootIkDriver::~hkbFootIkDriver  // src: EXE (RTTI: slot 0 of hkbFootIkDriver's vtable, the deleting destructor)
// Destroys the foot ik driver and, if the flags say so, frees its memory.
#include "types/hkbFootIkDriver.h"
#include "havok_object.h"

extern "C" void hkbFootIkDriver_dtor_d2240(hkbFootIkDriver* self);  // 140ad2240: hkbFootIkDriver::~hkbFootIkDriver

extern "C" hkbFootIkDriver* sub_140ad7080(hkbFootIkDriver* self, unsigned flags) throw(...) {
    hkbFootIkDriver_dtor_d2240(self);
    return havok::FreeDestroyed<0x50>(self, flags);
}
