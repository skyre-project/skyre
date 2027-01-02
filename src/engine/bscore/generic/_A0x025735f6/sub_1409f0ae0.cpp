// name: `anonymous namespace'::OnCombatStateChangedArguments::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunctionArguments; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
// Scalar deleting dtor: base dtor, then sized free (0x20) if bit0 of flags is set; returns this.
#include "deleting_destructor.h"
#include "types/_A0x025735f6__OnCombatStateChangedArguments.h"
extern "C" _A0x025735f6__OnCombatStateChangedArguments* sub_1409f0ae0(_A0x025735f6__OnCombatStateChangedArguments* self /* src: GUESS (high) */, unsigned flags /* src: GUESS (medium) */) {
    return DeletingDestructor<script::IFunctionArguments>(self, flags, sizeof(*self));
}
