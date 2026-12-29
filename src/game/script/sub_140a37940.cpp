// name: Papyrus_Form_RegisterForSingleLOSLost  // src: EXE (Papyrus native registration "Form"."RegisterForSingleLOSLost")
// sub_140a37940: if sub_1409d1a40 succeeds, dispatch via vtable on a1 and forward to sub_1409d9c80 with the global.
#include "types/TESForm.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include <windows.h>
#include "types/script.h"
#include "global_names.h"  // global names
struct Actor;
struct BSScript__IVirtualMachine;
struct TESObjectREFR;
struct SkyrimVM;

extern "C" char SkyrimScript_CheckRegisterLOSValid(Actor* a, TESObjectREFR* b, BSScript__IVirtualMachine* c, unsigned int d);  // 1409d1a40
extern "C" char SkyrimVM_RegisterForSingleLOSLost(void* g, long long b, int c, int d);  // 1409d9c80
extern "C" SkyrimVM* DAT_1421a36e0;

extern "C" char sub_140a37940(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, unsigned int flags /* src: GUESS (low) */, TESForm* script /* src: GUESS (medium) */, Actor* refA /* src: GUESS (low) */, TESObjectREFR* refB /* src: GUESS (low) */) {
    // ValidateRegisterForLOSArgs gate: only dispatch when both refs pass
    char isValid = SkyrimScript_CheckRegisterLOSValid(refA, refB, self, flags);  // src: GUESS (medium)
    if (isValid) {
        void* target = self->GetObjectHandlePolicy1();  // src: GUESS (medium)
        // Script::formType (0x1A) selects the handler on the target
        long long handlerCode = (*(long long (**)(void*, unsigned int, void*))(*(char**)target + 0x20))(target, script->formType, script);  // retail mov rdx, rax: the 64-bit handle (cellfix5)  // src: GUESS (low)
        return SkyrimVM_RegisterForSingleLOSLost(GameVM_pInstance, handlerCode, refA->formID, refB->formID);
    }
    return isValid;  // src: GUESS (low)
}
