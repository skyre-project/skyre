// name: Papyrus_ActiveMagicEffect_RegisterForLOS  // src: EXE (Papyrus native registration "ActiveMagicEffect"."RegisterForLOS")
// sub_1409fbcc0: if sub_1409d1a40 succeeds, vcall chain (+0x168, +0x20 with 0x8E) then sub_1409d9a80 on global + fields; else return 0.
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
extern "C" char SkyrimVM_RegisterForLOS(void*, long long, int, int);  // 1409d9a80
extern "C" SkyrimVM* DAT_1421a36e0;

// body: MUDCRAB (unmapped/support/Function_9fbcc0.cpp)
extern "C" char sub_1409fbcc0(BSScript__Internal__VirtualMachine* self /* src: GUESS (medium) */, unsigned int mode /* src: GUESS (low) */, ActiveEffect* context /* src: GUESS (low) */, Actor* refA /* src: GUESS (low) */, TESObjectREFR* refB /* src: GUESS (low) */) {
    char ok = SkyrimScript_CheckRegisterLOSValid(refA, refB, self, mode);  // src: GUESS (medium)
    if (!ok)
        return 0;
    // vtable slot +0x168 yields a sub-object of self
    void* subObj = self->GetObjectHandlePolicy1();  // src: GUESS (low)
    // slot +0x20 with 0x8E: lookup keyed by a constant id
    long long value = (*(long long (**)(void*, int, void*))(*(char**)subObj + 0x20))(subObj, 0x8E, context);  // retail mov rdx, rax: the 64-bit handle (cellfix5)  // src: GUESS (low)
    return SkyrimVM_RegisterForLOS(GameVM_pInstance, value, refA->formID, refB->formID);
}
