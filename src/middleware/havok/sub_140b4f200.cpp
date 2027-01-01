// name: hkpPhantom::~hkpPhantom  // src: COMMONLIB (vtable slot 0x0: ~hkpPhantom() override)
// Destroys the phantom and, if the flags say so, frees its memory.
#include "types/hkpPhantom.h"
#include "havok_object.h"

extern "C" void hkpPhantom_dtor_6f4f0(hkpPhantom* self);  // 140b6f4f0: hkpPhantom::~hkpPhantom

extern "C" hkpPhantom* sub_140b4f200(hkpPhantom* self, unsigned flags) throw(...) {
    hkpPhantom_dtor_6f4f0(self);
    return havok::FreeDestroyed(self, flags);
}
