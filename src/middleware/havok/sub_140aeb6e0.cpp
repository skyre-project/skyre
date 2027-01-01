// name: hkbClipGenerator::~hkbClipGenerator  // src: COMMONLIB (vtable slot 0x0: ~hkbClipGenerator() override)
// Destroys the clip generator and, if the flags say so, frees its memory.
#include "types/hkbClipGenerator.h"
#include "havok_object.h"

extern "C" void hkbClipGenerator_dtor_e79f0(hkbClipGenerator* self);  // 140ae79f0: the destructor proper

extern "C" hkbClipGenerator* sub_140aeb6e0(hkbClipGenerator* self, unsigned flags) throw(...) {
    hkbClipGenerator_dtor_e79f0(self);
    return havok::FreeDestroyed(self, flags);
}
