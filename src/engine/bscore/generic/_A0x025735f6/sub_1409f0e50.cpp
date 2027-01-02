// name: `anonymous namespace'::SpellCastArguments::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunctionArguments; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
// sub_1409f0e50: run base cleanup on this; if (flags & 1) call sized free helper (0x18); return this.
#include "deleting_destructor.h"
#include "types/_A0x025735f6__SpellCastArguments.h"

extern "C" _A0x025735f6__SpellCastArguments* sub_1409f0e50(_A0x025735f6__SpellCastArguments* self /* src: GUESS (medium) */, unsigned flags /* src: GUESS (medium) */) {
    return DeletingDestructor<script::IFunctionArguments>(self, flags, sizeof(*self));
}
