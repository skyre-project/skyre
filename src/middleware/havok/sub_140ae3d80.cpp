// name: hkbHandIkDriverInfo::~hkbHandIkDriverInfo  // src: EXE (RTTI: slot 0 of hkbHandIkDriverInfo's vtable, the deleting destructor)
// Destroys the hand ik driver info and, if the flags say so, frees its memory.
#include "types/hkbHandIkDriverInfo.h"
#include "havok_object.h"

extern "C" void hkbHandIkDriverInfo_dtor_e0e20(hkbHandIkDriverInfo* self);  // 140ae0e20: the destructor proper

extern "C" hkbHandIkDriverInfo* sub_140ae3d80(hkbHandIkDriverInfo* self, unsigned flags) throw(...) {
    hkbHandIkDriverInfo_dtor_e0e20(self);
    return havok::FreeDestroyed(self, flags);
}
