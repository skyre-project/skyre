// ArrowDetachHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ArrowDetachHandler.h
#include "types/InventoryEntryData.h"
#include "types/AIProcess.h"
#include "types/ArrowDetachHandler.h"
#include "types/TESAmmo.h"
#include "types/TESObjectWEAP.h"
#include "types/Actor.h"
#include "global_names.h"  // global names

// Opaque_1407cdc70_biped: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407cdc70_biped;
extern "C" char DAT_141937e30[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1407cdc70  name: ArrowDetachHandler::executeHandler  // src: LE_MAP (?executeHandler@ArrowDetachHandler@@MAE_NAAVActor@@ABVBSFixedStringCI@@@Z, matched by vtable slot 0x1 of ArrowDetachHandler)
// Conditionally refreshes object state via vtable dispatch (0x3f8/0x670) and clears flag nibble; always returns 1.
char ArrowDetachHandler::executeHandler(Actor* actor /* src: GUESS (high) */) {
    SKD_FN(1407cdc70);
    AIProcess* process = actor->currentProcess;  // src: GUESS (medium)
    TESObjectWEAP* weaponInfo = 0;  // src: GUESS (low) (the equipped InventoryEntryData's object)
    if (process) {
        InventoryEntryData* weapon = process->GetCurrentWeapon(0);  // src: GUESS (medium)
        if (weapon)
            weaponInfo = (TESObjectWEAP*)weapon->object;
    }
    TESAmmo* ammo = actor->GetCurrentAmmo();  // src: GUESS (medium)
    unsigned char weaponType;  // src: GUESS (low)
    if ((actor->actorState1.lifeState & 0xF0000000u) >= 0x90000000u ||
        (weaponInfo && ((weaponType = weaponInfo->weaponData.animationType) == 9 && ammo && !(ammo->data_110.flags & 4) ||
                        weaponType == 7 && ammo && (ammo->data_110.flags & 4)))) {
        const Actor_vtbl* vtbl = *(const Actor_vtbl**)actor;  // src: GUESS (high)
        Opaque_1407cdc70_biped* biped = (Opaque_1407cdc70_biped*)((char* (*)(void*, void*))(*(const Actor_vtbl**)(actor))->GetBiped2)(actor, ammo);  // src: GUESS (low)
        ((void (*)(Actor*, void*))((const Actor_vtbl*)vtbl)->DetachArrow)(actor, biped);  // vtable slot 0xCE (offset 0x670)
        actor->actorState1.lifeState &= 0x0FFFFFFFu;
    }
    return 1;
}

// sub_1407d3940  name: ArrowDetachHandler::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IHandlerFunctor<Actor,BSFixedStringCI>; 19 of 19 other functions with a known name in this slot have it; the LE vtable of the class too)
ArrowDetachHandler* ArrowDetachHandler::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d3940);
    *(char**)this = IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // bit 0 of flags requests freeing the 0x10-byte object
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}
