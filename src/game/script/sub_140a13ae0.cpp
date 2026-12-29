// name: Papyrus_Alias_RegisterForSingleLOSLost  // src: EXE (Papyrus native registration "Alias"."RegisterForSingleLOSLost")
// sub_140a13ae0: gated virtual lookup (vtbl+0x168, then vtbl+0x20 with 0x8b) forwarding two +0x14 dwords to sub_1409d9c80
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
extern "C" char SkyrimVM_RegisterForSingleLOSLost(void* g, long long v, int x, int y);  // 1409d9c80
extern "C" SkyrimVM* DAT_1421a36e0;

// body: MUDCRAB (unmapped/support/Function_a13ae0.cpp)
extern "C" void sub_140a13ae0(BSScript__Internal__VirtualMachine* self /* src: GUESS (medium) */, unsigned int flags /* src: GUESS (low) */, BGSBaseAlias* alias /* src: GUESS (low) */, Actor* lhsRec /* src: GUESS (low) */, TESObjectREFR* rhsRec /* src: GUESS (low) */) {
    if (SkyrimScript_CheckRegisterLOSValid(lhsRec, rhsRec, self, flags)) {
        char* handler = (char*)self->GetObjectHandlePolicy1();  // src: GUESS (low) -- object returned by vtbl+0x168 on self
        long long lookupResult = (*(long long (**)(void*, unsigned int, void*))(*(char**)handler + 0x20))(handler, 0x8B, alias);  // retail mov rdx, rax: the 64-bit handle  // src: GUESS (low)
        SkyrimVM_RegisterForSingleLOSLost(GameVM_pInstance, lookupResult, lhsRec->formID, rhsRec->formID);
    }
}
