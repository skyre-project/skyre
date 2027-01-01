// name: hkbCharacterSkinInfo::~hkbCharacterSkinInfo  // src: EXE (RTTI: slot 0 of hkbCharacterSkinInfo's vtable, the deleting destructor)
// Destroys the character skin info and, if the flags say so, frees its memory.
#include "types/hkbCharacterSkinInfo.h"
#include "havok_object.h"

extern "C" void hkbCharacterSkinInfo_dtor_d1480(hkbCharacterSkinInfo* self);  // 1410d1480: the destructor proper

extern "C" hkbCharacterSkinInfo* sub_1410d1c00(hkbCharacterSkinInfo* self, unsigned flags) throw(...) {
    hkbCharacterSkinInfo_dtor_d1480(self);
    return havok::FreeDestroyed(self, flags);
}
