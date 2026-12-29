// name: Papyrus_Form_RegisterForLOS  // src: EXE (Papyrus native registration "Form"."RegisterForLOS")
// sub_140a37820: gated dispatch via vtable slots 0x168/0x20 into sub_1409d9a80 with global context.
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include "types/TESForm.h"
#include "global_names.h"  // global names
struct Actor;
struct BSScript__IVirtualMachine;
struct TESObjectREFR;
struct SkyrimVM;
extern "C" char SkyrimScript_CheckRegisterLOSValid(Actor*, TESObjectREFR*, BSScript__IVirtualMachine*, unsigned int);  // 1409d1a40
extern "C" char SkyrimVM_RegisterForLOS(void*, long long, int, int);  // 1409d9a80
extern "C" SkyrimVM* DAT_1421a36e0;

extern "C" char sub_140a37820(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, unsigned int flags /* src: GUESS (low) */, TESForm* targetForm /* src: GUESS (medium) */, Actor* refA /* src: GUESS (low) */, TESObjectREFR* refB /* src: GUESS (low) */) {
    // Gate: the first check must pass before the dispatch below runs.
    char gateResult = SkyrimScript_CheckRegisterLOSValid(refA, refB, self, flags);  // src: GUESS (medium)
    if (gateResult) {
        // Slot 0x168 (index 45) on self yields the object that handles the request.
        void* dispatcher = self->GetObjectHandlePolicy1();  // src: GUESS (medium)
        // Slot 0x20 (index 4) on dispatcher; the byte at +0x1A of targetForm (formType) is passed in.
        long long contextId = (*(long long (**)(void*, unsigned int, void*))(*(char**)dispatcher + 0x20))(dispatcher, targetForm->formType, targetForm);  // retail mov rdx, rax: the 64-bit handle (cellfix5)  // src: GUESS (medium)
        return SkyrimVM_RegisterForLOS(GameVM_pInstance, contextId, refA->formID, refB->formID);
    }
    return gateResult;  // src: GUESS (low)
}
