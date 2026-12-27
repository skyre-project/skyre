// LeftHandSpellCastHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/LeftHandSpellCastHandler.h
#include "types/MagicCaster.h"
#include "types/TESObjectREFR.h"
#include "types/LeftHandSpellCastHandler.h"
#include "global_names.h"  // global names
extern "C" char DAT_141937e30[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1407cc870  name: LeftHandSpellCastHandler::executeHandler  // src: LE_MAP (?executeHandler@LeftHandSpellCastHandler@@MAE_NAAVActor@@ABVBSFixedStringCI@@@Z, matched by vtable slot 0x1 of LeftHandSpellCastHandler)
// sub_1407cc870: query vfunc+0x2E0 on a2; if result non-null with state==1, call sub_1405cdb80 and return (result->+0x28 != 0)
bool LeftHandSpellCastHandler::executeHandler(TESObjectREFR* refr /* src: GUESS (medium) */) {
    SKD_FN(1407cc870);
    // GetMagicCaster (slot 05C) returns the caster object for this reference
    MagicCaster* magicCaster = (MagicCaster*)(((void* (*)(void*, int))(*(const TESObjectREFR_vtbl**)(refr))->GetMagicCaster)(refr, 0));  // src: GUESS (medium)
    if (!magicCaster || magicCaster->state != 1)
        return false;
    magicCaster->StartCharge();
    // currentSpell (+0x28) is non-null when the caster still holds a spell
    return magicCaster->currentSpell != nullptr;
}

// sub_1407d42d0  name: LeftHandSpellCastHandler::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IHandlerFunctor<Actor,BSFixedStringCI>; the LE vtable of the class has the same number of slots and this function there; 21 of 21 other sourced functions in this slot have the name)
// sub_1407d42d0: IHandlerFunctor<Actor,BSFixedStringCI> scalar deleting dtor (vtbl store, conditional free of 0x10 bytes)
LeftHandSpellCastHandler* LeftHandSpellCastHandler::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1407d42d0);
    *(void**)this = IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}
