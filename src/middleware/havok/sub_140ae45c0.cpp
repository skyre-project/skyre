// name: hkbModifierList::~hkbModifierList  // src: EXE (RTTI: slot 0 of hkbModifierList's vtable, the deleting destructor)
// Destroys the modifier list and, if the flags say so, frees its memory.
#include "types/hkbModifierList.h"
#include "havok_object.h"

extern "C" void hkbModifierList_dtor_13520(hkbModifierList* self);  // 140b13520: hkbModifierList::~hkbModifierList

extern "C" hkbModifierList* sub_140ae45c0(hkbModifierList* self, unsigned flags) throw(...) {
    hkbModifierList_dtor_13520(self);
    return havok::FreeDestroyed(self, flags);
}
