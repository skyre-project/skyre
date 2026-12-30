// ArrowAttachHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ArrowAttachHandler.h
#include "types/Struct_1401944d0.h"
#include "types/TESBoundObject.h"
#include "types/InventoryEntryData.h"
#include "types/AIProcess.h"
#include "types/TESAmmo.h"
#include "types/Actor.h"
#include "types/ArrowAttachHandler.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1407cdbb0_weapon: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407cdbb0_weapon {
    unsigned char _pad_0[0x19D];
    unsigned char weaponType[0x3];  // 19D  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1407cdbb0_weapon) == 0x1A0, "Struct_1407cdbb0_weapon layout");
}
extern "C" char DAT_141937e30[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_1407cdbb0  name: ArrowAttachHandler::executeHandler  // src: LE_MAP (?executeHandler@ArrowAttachHandler@@MAE_NAAVActor@@ABVBSFixedStringCI@@@Z, matched by vtable slot 0x1 of ArrowAttachHandler)
// sub_1407cdbb0: conditional type-check on a2's +0xf8 target, then vtable update and flag rewrite at +0xc8
char ArrowAttachHandler::executeHandler(Actor* actor /* src: GUESS (medium) */) {
    SKD_FN(1407cdbb0);
    (void)((void*)this);
    TESBoundObject* weapon;  // src: GUESS (medium)
    AIProcess* process = (AIProcess*)(*(void**)&actor->currentProcess);  // src: GUESS (medium)
    if (process) {
        InventoryEntryData* weaponRef = process->GetCurrentWeapon(0);  // src: GUESS (low)
        if (weaponRef)
            weapon = weaponRef->object;
        else
            weapon = 0;  // src: GUESS (low)
    } else {
        weapon = 0;
    }
    TESAmmo* ammo = actor->GetCurrentAmmo();  // src: GUESS (medium)
    if (!weapon || !ammo) return 1;
    unsigned char weaponType = *((unsigned char*)((Struct_1407cdbb0_weapon*)weapon)->weaponType);  // src: GUESS (low)
    if (weaponType == 9) {
        if (*(&ammo->data_110.flags) & 4) return 1;
    } else if (weaponType != 7 || !(*(&ammo->data_110.flags) & 4)) {
        return 1;
    }
    Struct_1401944d0* attachPoint = (Struct_1401944d0*)actor->GetBiped2();  // src: GUESS (low)
    actor->AttachArrow(attachPoint);
    actor->actorState1.lifeState &= 0x0FFFFFFFu;
    actor->actorState1.lifeState |= 0x90000000u;
    return 1;
}

// sub_1407d3910  name: ArrowAttachHandler::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IHandlerFunctor<Actor,BSFixedStringCI>; the LE vtable of the class has the same number of slots and this function there; 21 of 21 other sourced functions in this slot have the name)
ArrowAttachHandler* ArrowAttachHandler::DeletingDtor(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(1407d3910);
    // Install this class's vtable pointer.
    *(void**)this = IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // Bit 0 requests freeing the object (size 0x10).
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}
