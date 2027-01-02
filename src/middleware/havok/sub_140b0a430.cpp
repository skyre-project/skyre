// name: hkbEventsFromRangeModifier::getInternalState  // src: LE_MAP (?getInternalState@hkbEventsFromRangeModifier@@UBEXAAVhkReferencedObject@@@Z, matched by vtable slot 0xe of hkbEventsFromRangeModifier)
// Saves which of the ranges the value was in.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "types/hkbEventsFromRangeModifier.h"
#include "types/hkbEventsFromRangeModifierInternalState.h"
#include "havok_array_copy.h"

extern "C" void sub_140b0a430(const hkbEventsFromRangeModifier* self, hkbEventsFromRangeModifierInternalState* internalStateOut) {
    havok::AssignArray(internalStateOut->wasActiveInPreviousFrame, (const clib::hkArrayOf<bool>&)self->wasActiveInPreviousFrame);
}
