// name: hkbEventsFromRangeModifier::~hkbEventsFromRangeModifier  // src: EXE (RTTI: slot 0 of hkbEventsFromRangeModifier's vtable, the deleting destructor)
// Destroys the events from range modifier and, if the flags say so, frees its memory.
#include "types/hkbEventsFromRangeModifier.h"
#include "havok_object.h"

extern "C" void hkbEventsFromRangeModifier_dtor_e0c40(hkbEventsFromRangeModifier* self);  // 140ae0c40: the destructor proper

extern "C" hkbEventsFromRangeModifier* sub_140ae33c0(hkbEventsFromRangeModifier* self, unsigned flags) throw(...) {
    hkbEventsFromRangeModifier_dtor_e0c40(self);
    return havok::FreeDestroyed(self, flags);
}
