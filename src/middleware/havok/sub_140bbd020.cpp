// name: hkaAnimationBinding::~hkaAnimationBinding  // src: COMMONLIB (vtable slot 0x0: ~hkReferencedObject() override = default)
// Destroys the animation binding and, if the flags say so, frees its memory.
#include "types/hkaAnimationBinding.h"
#include "havok_object.h"

extern "C" void hkaAnimationBinding_dtor_bcf30(hkaAnimationBinding* self);  // 140bbcf30: the destructor proper

extern "C" hkaAnimationBinding* sub_140bbd020(hkaAnimationBinding* self, unsigned flags) throw(...) {
    hkaAnimationBinding_dtor_bcf30(self);
    return havok::FreeDestroyed(self, flags);
}
