// name: hkbAttachmentModifier::~hkbAttachmentModifier  // src: EXE (RTTI: slot 0 of hkbAttachmentModifier's vtable, the deleting destructor)
// Destroys the attachment modifier and, if the flags say so, frees its memory.
#include "types/hkbAttachmentModifier.h"
#include "havok_object.h"

extern "C" void hkbAttachmentModifier_dtor_e0230(hkbAttachmentModifier* self);  // 140ae0230: the destructor proper

extern "C" hkbAttachmentModifier* sub_140ae18d0(hkbAttachmentModifier* self, unsigned flags) throw(...) {
    hkbAttachmentModifier_dtor_e0230(self);
    return havok::FreeDestroyed(self, flags);
}
