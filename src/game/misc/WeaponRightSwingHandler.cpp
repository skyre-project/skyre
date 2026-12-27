// WeaponRightSwingHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/WeaponRightSwingHandler.h
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include "types/IHandlerFunctor.h"
#include "types/WeaponRightSwingHandler.h"
#include "types/BGSSoundDescriptorForm.h"
#include "types/TESObjectWEAP.h"
#include "global_names.h"  // global names
struct BGSSoundDescriptorForm;
struct NiAVObject;
struct TESObjectWEAP;

// Opaque_1407cc4b0_callbackArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407cc4b0_callbackArg;
extern "C" TESObjectWEAP* WeaponHandlerHelper_GetHandWeapon(void* self, void* out);  // 14066fc60
extern "C" void BGSAudio_PlayOneShot_598c0(const BGSSoundDescriptorForm* a, unsigned int b, void* c, NiAVObject* d);  // 1405598c0
extern "C" char DAT_141937e30[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1407cc4b0  name: WeaponRightSwingHandler::executeHandler  // src: LE_MAP (?executeHandler@WeaponRightSwingHandler@@MAE_NAAVActor@@ABVBSFixedStringCI@@@Z, matched by vtable slot 0x1 of WeaponRightSwingHandler)
// sub_1407cc4b0: sets flag bits on obj, looks up record, conditionally calls sub_1405598c0 via vtable, returns 1.
char WeaponRightSwingHandler::executeHandler(unsigned int* self /* src: GUESS (medium) */) {
    SKD_FN(1407cc4b0);
    (void)((void*)this);
    // Clear the top nibble of flags word 0xC8 and set bit 29.
    self[0x32] &= 0x0FFFFFFFu;
    self[0x32] |= 0x20000000u;
    int lookupFlag /* src: GUESS (low) */ = 1;
    TESObjectWEAP* record /* src: GUESS (medium) */ = WeaponHandlerHelper_GetHandWeapon(self, &lookupFlag);
    if (record) {
        BGSSoundDescriptorForm* sound = record->attackFailSound;  // src: GUESS (low)
        if (sound) {
            Opaque_1407cc4b0_callbackArg* callbackArg /* src: GUESS (low) */ = (Opaque_1407cc4b0_callbackArg*)((TESObjectREFR*)self)->Get3D2();
            BGSAudio_PlayOneShot_598c0(sound, 0, &((Actor*)self)->data.location.x, (NiAVObject*)callbackArg);  // src: GUESS (low)
        }
    }
    ((Actor*)self)->WeaponSwingCallBack();
    return 1;
}

// sub_1407d4840  name: WeaponRightSwingHandler::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IHandlerFunctor<Actor,BSFixedStringCI>; the LE vtable of the class has the same number of slots and this function there; 21 of 21 other sourced functions in this slot have the name)
// IHandlerFunctor<Actor,BSFixedStringCI> scalar deleting dtor: set vtable, optionally free 16-byte block, return this.
void* WeaponRightSwingHandler::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d4840);
    WeaponRightSwingHandler* self /* src: GUESS (high) */ = this;
    // Vtable pointer is written first, so the object reads as the base type during teardown.
    *(void**)self = IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // Bit 0 of the flags requests freeing the 16-byte object block.
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x10);
    return self;  // src: GUESS (low)
}
