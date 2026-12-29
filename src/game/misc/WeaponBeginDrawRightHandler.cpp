// WeaponBeginDrawRightHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/WeaponBeginDrawRightHandler.h
#include "types/WeaponBeginDrawRightHandler.h"
#include "types/BGSSoundDescriptorForm.h"
#include "types/PlayerCamera.h"
#include "types/TESObjectWEAP.h"
#include "types/TESObjectREFR.h"
#include "types/NiAVObject.h"
#include "types/Actor.h"
#include <windows.h>
#include "global_names.h"  // global names
struct BGSSoundDescriptorForm;
struct NiAVObject;
extern "C" void BGSAudio_PlayOneShot_598c0(const BGSSoundDescriptorForm* self, unsigned int edx, void* r8, NiAVObject* r9);  // 1405598c0
extern "C" bool Actor_IsOnHorse(Actor* self);  // 140285a30
extern "C" PlayerCamera* DAT_1431a5478;
extern "C" char DAT_141937e30[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1407cc9a0  name: WeaponBeginDrawRightHandler::executeHandler  // src: LE_MAP (?executeHandler@WeaponBeginDrawRightHandler@@MAE_NAAVActor@@ABVBSFixedStringCI@@@Z, matched by vtable slot 0x1 of WeaponBeginDrawRightHandler)
// Conditional refresh/notify on an object; always returns true (al=1).
char WeaponBeginDrawRightHandler::executeHandler(Actor* actor /* src: GUESS (high) */) {
    SKD_FN(1407cc9a0);
    unsigned outFlags = 1;  // src: GUESS (low) -- out parameter shared by both lookups
    TESObjectWEAP* weapon = actor->GetEquippedWeapon((int*)&outFlags);  // src: GUESS (medium)
    if (weapon) {
        BGSSoundDescriptorForm* sound = weapon->equipSound;  // src: GUESS (medium)
        if (sound) {
            NiAVObject* obj3D = actor->Get3D2();  // src: GUESS (medium)
            BGSAudio_PlayOneShot_598c0(sound, 0, &actor->data.location, obj3D);
        }
    }
    if ((actor->actorState2.weaponState & 0xe0u) < 0x60u) {
        PlayerCamera* camera = PlayerCamera_pInstance;  // src: GUESS (medium)
        unsigned* handle = ((Actor*)actor)->GetActorHandle(&outFlags);  // src: GUESS (low)
        if (*handle == camera->cameraTarget || Actor_IsOnHorse(actor)) {
            PlayerCamera_pInstance->UpdateThirdPerson(true);
        }
    }
    return 1;
}

// sub_1407d47b0  name: WeaponBeginDrawRightHandler::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IHandlerFunctor<Actor,BSFixedStringCI>; the LE vtable of the class has the same number of slots and this function there; 21 of 21 other sourced functions in this slot have the name)
WeaponBeginDrawRightHandler* WeaponBeginDrawRightHandler::DeletingDtor(unsigned int flags) {
    SKD_FN(1407d47b0);
    void** self = (void**)this;
    *self = IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if (flags & 1)
        operator_delete_sized(self, 0x10);
    return (WeaponBeginDrawRightHandler*)self;
}
