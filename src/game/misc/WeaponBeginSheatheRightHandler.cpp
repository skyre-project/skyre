// WeaponBeginSheatheRightHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/WeaponBeginSheatheRightHandler.h
#include "types/IHandlerFunctor.h"
#include "types/WeaponBeginSheatheRightHandler.h"
#include "types/BGSSoundDescriptorForm.h"
#include "types/TESObjectWEAP.h"
#include "types/TESObjectREFR.h"
#include "types/NiAVObject.h"
#include "global_names.h"  // global names
struct BGSSoundDescriptorForm;
struct NiAVObject;
struct TESObjectWEAP;
extern "C" TESObjectWEAP* WeaponHandlerHelper_GetHandWeapon(void* obj, void* out);  // 14066fc60
extern "C" void BGSAudio_PlayOneShot_598c0(const BGSSoundDescriptorForm* self, unsigned int zero, void* p, NiAVObject* q);  // 1405598c0
extern "C" char DAT_141937e30[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1407cca50  name: WeaponBeginSheatheRightHandler::executeHandler  // src: LE_MAP (?executeHandler@WeaponBeginSheatheRightHandler@@MAE_NAAVActor@@ABVBSFixedStringCI@@@Z, matched by vtable slot 0x1 of WeaponBeginSheatheRightHandler)
// sub_1407cca50: look up sub-object via sub_14066fc60; if its +0x1F0 is set, call vfunc+0x380 on a2 and forward to sub_1405598c0; always returns true.
char WeaponBeginSheatheRightHandler::executeHandler(TESObjectREFR* refr /* src: GUESS (medium) */) {
    SKD_FN(1407cca50);
    int lookupFlag = 1;  // src: GUESS (low)
    TESObjectWEAP* equippedWeapon = WeaponHandlerHelper_GetHandWeapon(refr, &lookupFlag);  // src: GUESS (high)
    if (!equippedWeapon)
        return 1;
    BGSSoundDescriptorForm* unequipSound = equippedWeapon->unequipSound;
    if (unequipSound) {
        NiAVObject* node3D = refr->Get3D2();  // src: GUESS (medium)
        BGSAudio_PlayOneShot_598c0(unequipSound, 0, (char*)&refr->data.location.x, node3D);
    }
    return 1;
}

// sub_1407d47e0  name: WeaponBeginSheatheRightHandler::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IHandlerFunctor<Actor,BSFixedStringCI>; the LE vtable of the class has the same number of slots and this function there; 21 of 21 other sourced functions in this slot have the name)
// IHandlerFunctor<Actor,BSFixedStringCI> scalar deleting destructor: set vtable, optional sized free.
void* WeaponBeginSheatheRightHandler::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1407d47e0);
    WeaponBeginSheatheRightHandler* self /* src: GUESS (high) */ = this;
    // Reset the vtable pointer at the start of the object.
    *(void**)self = IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // Bit 0 of deleteFlags requests freeing the object (size 0x10).
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(self, 0x10);
    return self;  // src: GUESS (low)
}
