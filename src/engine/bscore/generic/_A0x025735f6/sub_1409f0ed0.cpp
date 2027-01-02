// name: `anonymous namespace'::TrapHitArguments::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunctionArguments; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
#include "deleting_destructor.h"
#include "types/_A0x025735f6__ActiveMagicEffectEventArguments.h"
#include "types/_A0x025735f6__TrapHitArguments.h"

extern "C" _A0x025735f6__ActiveMagicEffectEventArguments* sub_1409f0ed0(_A0x025735f6__ActiveMagicEffectEventArguments* self /* src: GUESS (medium) */, unsigned flags /* src: GUESS (low) */) {
    return DeletingDestructor<script::IFunctionArguments>(self, flags, sizeof(*self));
}
