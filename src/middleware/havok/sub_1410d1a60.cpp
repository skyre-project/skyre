// name: hkbCharacterAddedInfo::~hkbCharacterAddedInfo  // src: EXE (RTTI: slot 0 of hkbCharacterAddedInfo's vtable, the deleting destructor)
// Destroys the character added info and, if the flags say so, frees its memory.
#include "types/hkbCharacterAddedInfo.h"
#include "havok_object.h"

extern "C" void hkbCharacterAddedInfo_dtor_d1400(hkbCharacterAddedInfo* self);  // 1410d1400: the destructor proper

extern "C" hkbCharacterAddedInfo* sub_1410d1a60(hkbCharacterAddedInfo* self, unsigned flags) throw(...) {
    hkbCharacterAddedInfo_dtor_d1400(self);
    return havok::FreeDestroyed(self, flags);
}
