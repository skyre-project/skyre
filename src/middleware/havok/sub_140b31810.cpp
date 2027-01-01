// name: hkObjectCopier::~hkObjectCopier  // src: EXE (RTTI: slot 0 of hkObjectCopier's vtable, the deleting destructor)
// Destroys the object copier and, if the flags say so, frees its memory.
#include "types/hkObjectCopier.h"
#include "havok_object.h"

extern "C" void hkObjectCopier_dtor_2fc90(hkObjectCopier* self);  // 140b2fc90: the destructor proper

extern "C" hkObjectCopier* sub_140b31810(hkObjectCopier* self, unsigned flags) throw(...) {
    hkObjectCopier_dtor_2fc90(self);
    return havok::FreeDestroyed<0x20>(self, flags);
}
