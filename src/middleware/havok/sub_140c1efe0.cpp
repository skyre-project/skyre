// name: hkpBroadPhase::~hkpBroadPhase  // src: COMMONLIB (vtable slot 0x0: ~hkpBroadPhase() override)
// Destroys the broad phase and, if the flags say so, frees its memory.
#include "types/hkpBroadPhase.h"
#include "havok_object.h"

extern "C" void hkpBroadPhase_dtor_1eed0(hkpBroadPhase* self);  // 140c1eed0: hkpBroadPhase::~hkpBroadPhase

extern "C" hkpBroadPhase* sub_140c1efe0(hkpBroadPhase* self, unsigned flags) throw(...) {
    hkpBroadPhase_dtor_1eed0(self);
    return havok::FreeDestroyed(self, flags);
}
