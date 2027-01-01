// name: hkDataWorldNative::~hkDataWorldNative  // src: EXE (RTTI: slot 0 of hkDataWorldNative's vtable, the deleting destructor)
// Destroys the data world native and, if the flags say so, frees its memory.
#include "types/hkDataWorldNative.h"
#include "havok_object.h"

extern "C" void hkDataWorldNative_dtor_64040(hkDataWorldNative* self);  // 140c64040: hkDataWorldNative::~hkDataWorldNative

extern "C" hkDataWorldNative* sub_140c64860(hkDataWorldNative* self, unsigned flags) throw(...) {
    hkDataWorldNative_dtor_64040(self);
    return havok::FreeDestroyed<0x50>(self, flags);
}
