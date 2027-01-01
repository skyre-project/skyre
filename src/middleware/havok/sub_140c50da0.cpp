// name: hkaMeshBinding::~hkaMeshBinding  // src: EXE (RTTI: slot 0 of hkaMeshBinding's vtable, the deleting destructor)
// Destroys the mesh binding and, if the flags say so, frees its memory.
#include "types/hkaMeshBinding.h"
#include "havok_object.h"

extern "C" void hkaMeshBinding_dtor_50c20(hkaMeshBinding* self);  // 140c50c20: hkaMeshBinding::~hkaMeshBinding

extern "C" hkaMeshBinding* sub_140c50da0(hkaMeshBinding* self, unsigned flags) throw(...) {
    hkaMeshBinding_dtor_50c20(self);
    return havok::FreeDestroyed(self, flags);
}
