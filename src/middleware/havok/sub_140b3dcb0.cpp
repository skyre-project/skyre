// name: hkpCollisionFilterList::~hkpCollisionFilterList  // src: EXE (RTTI: slot 0 of hkpCollisionFilterList's vtable, the deleting destructor)
// Destroys the collision filter list and, if the flags say so, frees its memory.
#include "types/hkpCollisionFilterList.h"
#include "havok_object.h"

extern "C" void hkpCollisionFilterList_dtor_3fa90(hkpCollisionFilterList* self);  // 140b3fa90: hkpCollisionFilterList::~hkpCollisionFilterList

extern "C" hkpCollisionFilterList* sub_140b3dcb0(hkpCollisionFilterList* self, unsigned flags) throw(...) {
    hkpCollisionFilterList_dtor_3fa90(self);
    return havok::FreeDestroyed(self, flags);
}
