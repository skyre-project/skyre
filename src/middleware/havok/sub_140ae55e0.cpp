// name: hkbStringCondition::~hkbStringCondition  // src: EXE (RTTI: slot 0 of hkbStringCondition's vtable, the deleting destructor)
// Destroys the string condition and, if the flags say so, frees its memory.
#include "types/hkbStringCondition.h"
#include "havok_object.h"

extern "C" void hkStringPtr_dtor(void* string);  // 140aa77d0: ~hkStringPtr

extern "C" hkbStringCondition* sub_140ae55e0(hkbStringCondition* self, unsigned flags) throw(...) {
    hkStringPtr_dtor(&self->conditionString);
    havok::DestroyBase(self);
    return havok::FreeDestroyed(self, flags);
}
