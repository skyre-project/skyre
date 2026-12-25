// name: hkbEventsFromRangeModifier::setInternalState  // src: LE_MAP (?setInternalState@hkbEventsFromRangeModifier@@UAEXABVhkReferencedObject@@@Z, matched by vtable slot 0x10 of hkbEventsFromRangeModifier)
// Restores which of the ranges the value was in.
#include "types/hkbEventsFromRangeModifier.h"
#include "types/hkbEventsFromRangeModifierInternalState.h"
#include "havok_array_copy.h"

extern "C" void sub_140b0a4e0(hkbEventsFromRangeModifier* self, const hkbEventsFromRangeModifierInternalState* internalStateIn) {
    havok::AssignArray((clib::hkArrayOf<bool>&)self->wasActiveInPreviousFrame, internalStateIn->wasActiveInPreviousFrame);
}
