// RightHandWeaponSheatheHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/RightHandWeaponSheatheHandler.h
#include "types/Actor.h"
#include "types/RightHandWeaponSheatheHandler.h"
#include "global_names.h"  // global names
struct Actor;
extern "C" char WeaponHandlerHelper_WeaponSheatheHandler(Actor* p);  // 14066fca0
extern "C" char DAT_141937e30[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1407ccc20  name: RightHandWeaponSheatheHandler::executeHandler  // src: LE_MAP (?executeHandler@RightHandWeaponSheatheHandler@@MAE_NAAVActor@@ABVBSFixedStringCI@@@Z, matched by vtable slot 0x1 of RightHandWeaponSheatheHandler)
// sub_1407ccc20: forwards arg2 to sub_14066fca0 and returns true.
char RightHandWeaponSheatheHandler::executeHandler(Actor* context /* src: GUESS (low) */) {
    SKD_FN(1407ccc20);
    WeaponHandlerHelper_WeaponSheatheHandler(context);
    return 1;
}

// sub_1407d4690  name: RightHandWeaponSheatheHandler::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IHandlerFunctor<Actor,BSFixedStringCI>; the LE vtable of the class has the same number of slots and this function there; 21 of 21 other sourced functions in this slot have the name)
// IHandlerFunctor<Actor,BSFixedStringCI> scalar deleting dtor: set vptr, conditional sized delete(16), return this
RightHandWeaponSheatheHandler* RightHandWeaponSheatheHandler::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d4690);
    // flags bit 0 selects whether the object is freed after the vptr is set
    *(void**)this = IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}
