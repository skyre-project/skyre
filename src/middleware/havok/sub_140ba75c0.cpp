// name: hkpBallGun::~hkpBallGun  // src: EXE (RTTI: slot 0 of hkpBallGun's vtable, the deleting destructor)
// Destroys the ball gun and, if the flags say so, frees its memory.
#include "types/hkpBallGun.h"
#include "havok_object.h"

extern "C" void hkpBallGun_dtor_a70a0(hkpBallGun* self);  // 140ba70a0: hkpBallGun::~hkpBallGun

extern "C" hkpBallGun* sub_140ba75c0(hkpBallGun* self, unsigned flags) throw(...) {
    hkpBallGun_dtor_a70a0(self);
    return havok::FreeDestroyed(self, flags);
}
