// name: hkpFirstPersonGun::~hkpFirstPersonGun  // src: EXE (RTTI: slot 0 of hkpFirstPersonGun's vtable, the deleting destructor)
// Destroys the first person gun and, if the flags say so, frees its memory.
#include "types/hkpFirstPersonGun.h"
#include "havok_object.h"

extern "C" void hkpFirstPersonGun_dtor_a6b20(hkpFirstPersonGun* self);  // 140ba6b20: hkpFirstPersonGun::~hkpFirstPersonGun

extern "C" hkpFirstPersonGun* sub_140ba6ec0(hkpFirstPersonGun* self, unsigned flags) throw(...) {
    hkpFirstPersonGun_dtor_a6b20(self);
    return havok::FreeDestroyed(self, flags);
}
