// name: hkpWorld::~hkpWorld  // src: COMMONLIB (vtable slot 0x0: ~hkpWorld() override)
// The deleting destructor: destroys the object and, if the flags ask for it, frees its memory.
#include "types/hkpWorld.h"
#include "havok_b_delete.h"

extern "C" void hkpWorld_dtor_5b5e0(hkpWorld* self);  // 140b5b5e0

extern "C" hkpWorld* sub_140b5ccd0(hkpWorld* self, unsigned flags) throw(...) {
    hkpWorld_dtor_5b5e0(self);  // ~hkpWorld
    havok::FinishDelete(self, flags, 0x430);
    return self;
}
