// RightHandSpellFireHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/RightHandSpellFireHandler.h
#include "types/TESObjectREFR.h"
#include "types/MagicCaster.h"
#include "types/RightHandSpellFireHandler.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" char DAT_141937e30[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1407cc700  name: RightHandSpellFireHandler::executeHandler  // src: LE_MAP (?executeHandler@RightHandSpellFireHandler@@MAE_NAAVActor@@ABVBSFixedStringCI@@@Z, matched by vtable slot 0x1 of RightHandSpellFireHandler)
// sub_1407cc700: vcall[+0x2E0](a2,1); if non-null with [+0x28]!=0 and sub_1405ca880((MagicCaster*)p, 0, 1) -> true
bool RightHandSpellFireHandler::executeHandler(char* owner /* src: GUESS (low) */) {
    SKD_FN(1407cc700);
    // Vcall slot 0x5C returns the caster object this owner exposes (may be null).
    MagicCaster* caster = (MagicCaster*)(((char* (*)(void*, int))(*(const TESObjectREFR_vtbl**)owner)->GetMagicCaster)(owner, 1));  // src: GUESS (medium)
    bool eligible = false;  // src: GUESS (medium)
    if (caster) {
        // Only a caster with a current spell is eligible.
        if (caster->currentSpell) {
            if (caster->ReleaseCast(0, 1))
                return true;
        }
    }
    return eligible;  // src: GUESS (low)
}

// sub_1407d4630  name: RightHandSpellFireHandler::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IHandlerFunctor<Actor,BSFixedStringCI>; the LE vtable of the class has the same number of slots and this function there; 21 of 21 other sourced functions in this slot have the name)
// sub_1407d4630: scalar deleting dtor for IHandlerFunctor<Actor,BSFixedStringCI>; sets vptr, sized delete if flag&1.
RightHandSpellFireHandler* RightHandSpellFireHandler::DeletingDtor(unsigned int flag) {
    SKD_FN(1407d4630);
    *((void**)this) = IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((flag & 1) != 0)
        operator_delete_sized(this, 16);
    return this;
}
