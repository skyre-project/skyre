// name: hkProductFeatures::~hkProductFeatures  // src: EXE (RTTI: slot 0 of hkProductFeatures's vtable, the deleting destructor)
// Destroys the product features and, if the flags say so, frees its memory.
#include "types/hkProductFeatures.h"
#include "havok_object.h"

extern "C" hkProductFeatures* sub_141095be0(hkProductFeatures* self, unsigned flags) noexcept {
    havok::DestroyBase(self);
    return havok::FreeDestroyed(self, flags);
}
