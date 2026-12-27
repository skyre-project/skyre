// WeaponLeftSwingHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/WeaponLeftSwingHandler.h
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include "types/IHandlerFunctor.h"
#include "types/WeaponLeftSwingHandler.h"
#include "types/BSFadeNode.h"
#include "types/BGSSoundDescriptorForm.h"
#include "types/TESObjectWEAP.h"
#include "global_names.h"  // global names

struct BGSSoundDescriptorForm;
struct NiAVObject;
struct TESObjectWEAP;
extern "C" TESObjectWEAP* WeaponHandlerHelper_GetHandWeapon(void* obj, void* out);  // 14066fc60
extern "C" void BGSAudio_PlayOneShot_598c0(const BGSSoundDescriptorForm* self, unsigned int zero, void* p, NiAVObject* q);  // 1405598c0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141937e30[];

// sub_1407cc540  name: WeaponLeftSwingHandler::executeHandler  // src: LE_MAP (?executeHandler@WeaponLeftSwingHandler@@MAE_NAAVActor@@ABVBSFixedStringCI@@@Z, matched by vtable slot 0x1 of WeaponLeftSwingHandler)
// sub_1407cc540: clear/set flag bits in obj, look up sub-object, notify via vtable, return true
char WeaponLeftSwingHandler::executeHandler(unsigned int* self /* src: GUESS (medium) */) {
    SKD_FN(1407cc540);
    (void)((void*)this);
    int subIndex;  // src: GUESS (medium)
    self[0x32] &= 0x0FFFFFFFu;
    self[0x32] |= 0x20000000u;
    subIndex = 0;
    TESObjectWEAP* subObj = WeaponHandlerHelper_GetHandWeapon(self, &subIndex);  // src: GUESS (low)
    if (subObj) {
        BGSSoundDescriptorForm* notifyTarget = subObj->attackFailSound;  // src: GUESS (low)
        if (notifyTarget) {
            BSFadeNode* extra = (BSFadeNode*)((TESObjectREFR*)self)->Get3D2();  // src: GUESS (low)
            BGSAudio_PlayOneShot_598c0(notifyTarget, 0, &((Actor*)self)->data.location.x, extra);
        }
    }
    ((Actor*)self)->WeaponSwingCallBack();
    return 1;
}

// sub_1407d4810  name: WeaponLeftSwingHandler::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IHandlerFunctor<Actor,BSFixedStringCI>; the LE vtable of the class has the same number of slots and this function there; 21 of 21 other sourced functions in this slot have the name)
// IHandlerFunctor<Actor,BSFixedStringCI> scalar deleting destructor: set vptr, optionally free (size 0x10), return this.
void* WeaponLeftSwingHandler::DeletingDtor(unsigned int freeFlags /* src: GUESS (medium) */) {
    SKD_FN(1407d4810);
    WeaponLeftSwingHandler* self /* src: GUESS (high) */ = this;
    *(void**)self = IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // bit 0 requests freeing the object (size 0x10)
    if ((freeFlags & 1) != 0)
        operator_delete_sized(self, 0x10);
    return self;  // src: GUESS (low)
}
