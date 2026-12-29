// name: Papyrus_Alias_RegisterForSingleLOSGain  // src: EXE (Papyrus native registration "Alias"."RegisterForSingleLOSGain")
// sub_140a13a50: guarded vtable dispatch (0x168 getter, 0x20 method) then tail-call sub_1409d9b80 on global with a4/a5 dword +0x14.
#include "types/TESForm.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include "types/BGSBaseAlias.h"
#include "global_names.h"  // global names
struct Actor;
struct BSScript__IVirtualMachine;
struct TESObjectREFR;
struct SkyrimVM;
extern "C" char SkyrimScript_CheckRegisterLOSValid(Actor* a, TESObjectREFR* b, BSScript__IVirtualMachine* c, unsigned int d);  // 1409d1a40
extern "C" unsigned int SkyrimVM_RegisterForSingleLOSGain(SkyrimVM* g, long long v, int x, int y);  // 1409d9b80
extern "C" SkyrimVM* DAT_1421a36e0;

extern "C" char sub_140a13a50(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, unsigned flags /* src: GUESS (low) */, BGSBaseAlias* tag /* src: GUESS (low) */, Actor* lhs /* src: GUESS (low) */, TESObjectREFR* rhs /* src: GUESS (low) */) {
    char guardPassed = SkyrimScript_CheckRegisterLOSValid(lhs, rhs, self, flags);  // src: GUESS (medium)
    if (guardPassed) {
        void* owner = self->GetObjectHandlePolicy1();  // src: GUESS (low)
        long long lookupValue = (*(long long (**)(void*, unsigned, void*))(*(char**)owner + 0x20))(owner, 0x8b, tag);  // retail mov rdx, rax: the 64-bit handle (cellfix5)  // src: GUESS (low)
        guardPassed = SkyrimVM_RegisterForSingleLOSGain(GameVM_pInstance, lookupValue, lhs->formID, rhs->formID);
    }
    return guardPassed;  // src: GUESS (low)
}
