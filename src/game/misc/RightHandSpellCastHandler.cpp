// RightHandSpellCastHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/RightHandSpellCastHandler.h
#include "types/TESObjectREFR.h"
#include "types/MagicCaster.h"
#include "types/RightHandSpellCastHandler.h"
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" char DAT_141937e30[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1407cc8c0  name: RightHandSpellCastHandler::executeHandler  // src: LE_MAP (?executeHandler@RightHandSpellCastHandler@@MAE_NAAVActor@@ABVBSFixedStringCI@@@Z, matched by vtable slot 0x1 of RightHandSpellCastHandler)
bool RightHandSpellCastHandler::executeHandler(void* source /* src: GUESS (low) */) {
    SKD_FN(1407cc8c0);
    MagicCaster* handle = (MagicCaster*)(((void* (*)(void*, int))(*(const TESObjectREFR_vtbl**)source)->GetMagicCaster)(source, 1));  // src: GUESS (medium) (cast result of source call)
    if (!handle || handle->state != 1) return false;
    handle->StartCharge();
    return handle->currentSpell != nullptr;
}

// sub_1407d4600  name: RightHandSpellCastHandler::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IHandlerFunctor<Actor,BSFixedStringCI>; the LE vtable of the class has the same number of slots and this function there; 21 of 21 other sourced functions in this slot have the name)
RightHandSpellCastHandler* RightHandSpellCastHandler::DeletingDtor(unsigned int flags) {
    SKD_FN(1407d4600);
    *((void**)this) = IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;
}
