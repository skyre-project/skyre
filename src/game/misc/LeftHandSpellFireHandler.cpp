// LeftHandSpellFireHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/LeftHandSpellFireHandler.h
#include "types/TESObjectREFR.h"
#include "types/MagicCaster.h"
#include "types/LeftHandSpellFireHandler.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141937e30[];

// sub_1407cc6b0  name: LeftHandSpellFireHandler::executeHandler  // src: LE_MAP (?executeHandler@LeftHandSpellFireHandler@@MAE_NAAVActor@@ABVBSFixedStringCI@@@Z, matched by vtable slot 0x1 of LeftHandSpellFireHandler)
// sub_1407cc6b0: vfunc(+0x2E0) on a2 -> obj; if obj && obj->+0x28 && sub_1405ca880((MagicCaster*)obj, 0, 1) return true
bool LeftHandSpellFireHandler::executeHandler(TESObjectREFR* ref /* src: GUESS (medium) */) {
    SKD_FN(1407cc6b0);
    // vfunc slot 05C (GetMagicCaster) is not typed in the header, so it stays a manual call
    MagicCaster* caster = (MagicCaster*)(((void* (*)(void*, int))(*(const TESObjectREFR_vtbl**)(ref))->GetMagicCaster)(ref, 0));  // src: GUESS (high)
    if (caster) {
        if (caster->currentSpell) {
            if (caster->ReleaseCast(nullptr, 1))
                return true;
        }
    }
    return false;
}

// sub_1407d4300  name: LeftHandSpellFireHandler::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IHandlerFunctor<Actor,BSFixedStringCI>; the LE vtable of the class has the same number of slots and this function there; 21 of 21 other sourced functions in this slot have the name)
// IHandlerFunctor<Actor,BSFixedStringCI> scalar deleting dtor: set vptr, conditional sized delete(16), return this.
LeftHandSpellFireHandler* LeftHandSpellFireHandler::DeletingDtor(unsigned int freeFlags /* src: GUESS (medium) */) {
    SKD_FN(1407d4300);
    *((void**)this) = IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // bit 0 set: the caller asked for the object to be freed with its 16-byte size
    if ((freeFlags & 1) != 0)
        operator_delete_sized(this, 0x10u);
    return this;  // src: GUESS (low)
}
