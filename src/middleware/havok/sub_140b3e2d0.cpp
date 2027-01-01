// name: hkpShapeInfo::~hkpShapeInfo  // src: EXE (RTTI: slot 0 of hkpShapeInfo's vtable, the deleting destructor)
// Destroys the shape info and, if the flags say so, frees its memory.
#include "types/hkpShapeInfo.h"
#include "havok_object.h"

extern "C" void hkpShapeInfo_dtor_3da40(hkpShapeInfo* self);  // 140b3da40: the destructor proper

extern "C" hkpShapeInfo* sub_140b3e2d0(hkpShapeInfo* self, unsigned flags) throw(...) {
    hkpShapeInfo_dtor_3da40(self);
    return havok::FreeDestroyed(self, flags);
}
