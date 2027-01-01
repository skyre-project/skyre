// name: hkxSkinBinding::~hkxSkinBinding  // src: EXE (RTTI: slot 0 of hkxSkinBinding's vtable, the deleting destructor)
// Destroys the skin binding and, if the flags say so, frees its memory.
#include "types/hkxSkinBinding.h"
#include "havok_object.h"

extern "C" void hkxSkinBinding_dtor_47f70(hkxSkinBinding* self);  // 140c47f70: the destructor proper

extern "C" hkxSkinBinding* sub_140c48de0(hkxSkinBinding* self, unsigned flags) throw(...) {
    hkxSkinBinding_dtor_47f70(self);
    return havok::FreeDestroyed(self, flags);
}
