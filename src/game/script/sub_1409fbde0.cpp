// name: Papyrus_ActiveMagicEffect_RegisterForSingleLOSLost  // src: EXE (Papyrus native registration "ActiveMagicEffect"."RegisterForSingleLOSLost")
#include "types/TESForm.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include "types/ActiveEffect.h"
#include "global_names.h"  // global names
struct Actor;
struct BSScript__IVirtualMachine;
struct TESObjectREFR;
struct SkyrimVM;
extern "C" char SkyrimScript_CheckRegisterLOSValid(Actor*, TESObjectREFR*, BSScript__IVirtualMachine*, unsigned int);  // 1409d1a40
extern "C" char SkyrimVM_RegisterForSingleLOSLost(void*, unsigned long long, unsigned int, unsigned int);  // 1409d9c80
extern "C" SkyrimVM* DAT_1421a36e0;

// sub_1409fbde0: guarded dispatch via vtable (+0x168 -> +0x20, id 0x8e) then sub_1409d9c80
// sub_1409d1a40 is ValidateRegisterForLOSArgs: the dispatch only runs when the form pair validates.
// body: MUDCRAB (unmapped/support/Function_9fbde0.cpp)
extern "C" void sub_1409fbde0(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, unsigned int flags /* src: GUESS (low) */, ActiveEffect* extraArg /* src: GUESS (low) */, Actor* lhsForm /* src: GUESS (low) */, TESObjectREFR* rhsForm /* src: GUESS (low) */) {
    char validArgs = SkyrimScript_CheckRegisterLOSValid(lhsForm, rhsForm, self, flags);  // src: GUESS (medium)
    if (validArgs) {
        // self's +0x168 slot yields an owner object; its +0x20 slot is then called with id 0x8e
        void* owner = self->GetObjectHandlePolicy1();  // src: GUESS (low)
        unsigned long long ownerKey = (unsigned long long)(*(void* (**)(void*, unsigned int, void*))(*(char**)owner + 0x20))(owner, 0x8e, extraArg);  // src: GUESS (low)
        // both FormIDs (+0x14) are passed to the global manager alongside the owner key
        SkyrimVM_RegisterForSingleLOSLost(GameVM_pInstance, ownerKey, lhsForm->formID, rhsForm->formID);
    }
}
