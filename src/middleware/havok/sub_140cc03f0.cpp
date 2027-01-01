// name: hkObjectResource::~hkObjectResource  // src: EXE (RTTI: slot 0 of hkObjectResource's vtable, the deleting destructor)
// Destroys the object resource and, if the flags say so, frees its memory.
#include "types/hkObjectResource.h"
#include "havok_object.h"

extern "C" void hkObjectResource_dtor_c01b0(hkObjectResource* self);  // 140cc01b0: hkObjectResource::~hkObjectResource

extern "C" hkObjectResource* sub_140cc03f0(hkObjectResource* self, unsigned flags) throw(...) {
    hkObjectResource_dtor_c01b0(self);
    return havok::FreeDestroyed(self, flags);
}
