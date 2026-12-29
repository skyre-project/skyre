// name: Papyrus_Form_RegisterForSingleLOSGain  // src: EXE (Papyrus native registration "Form"."RegisterForSingleLOSGain")
// sub_140a378b0: guarded virtual-dispatch helper; forwards vcall result + two dword fields to sub_1409d9b80.
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include "types/TESForm.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/script.h"
#include "global_names.h"  // global names
struct Actor;
struct BSScript__IVirtualMachine;
struct TESObjectREFR;
struct SkyrimVM;

extern "C" char SkyrimScript_CheckRegisterLOSValid(Actor*, TESObjectREFR*, BSScript__IVirtualMachine*, unsigned int);  // 1409d1a40
extern "C" unsigned int SkyrimVM_RegisterForSingleLOSGain(SkyrimVM*, long long, int, int);  // 1409d9b80
extern "C" SkyrimVM* DAT_1421a36e0;

extern "C" char sub_140a378b0(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, unsigned int mode /* src: GUESS (low) */, TESForm* form /* src: GUESS (low) */, Actor* ownerForm /* src: GUESS (low) */, TESObjectREFR* targetForm /* src: GUESS (low) */) {
    char result = SkyrimScript_CheckRegisterLOSValid(ownerForm, targetForm, self, mode);  // src: GUESS (low)
    if (result) {
        // Vcall slot 0x168 on self yields the owner object used for the lookup.
        void* target = self->GetObjectHandlePolicy1();  // src: GUESS (low)
        // Slot 0x20 of target resolves a lookup key from form's type byte.
        long long lookupResult = (*(long long (**)(void*, unsigned int, void*))(*(char**)target + 0x20))(target, form->formType, form);  // retail mov rdx, rax: the 64-bit handle (cellfix5)  // src: GUESS (low)
        return SkyrimVM_RegisterForSingleLOSGain(GameVM_pInstance, lookupResult, ownerForm->formID, targetForm->formID);
    }
    return result;
}
