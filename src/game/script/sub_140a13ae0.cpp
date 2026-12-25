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
extern "C" char sub_1409d9c80(void* g, long long v, int x, int y);
extern "C" SkyrimVM* DAT_1421a36e0;

extern "C" char sub_140a13ae0(BSScript__Internal__VirtualMachine* self /* src: GUESS (medium) */, unsigned int flags /* src: GUESS (low) */, BGSBaseAlias* arg3 /* src: GUESS (low) */, Actor* lhsRec /* src: GUESS (low) */, TESObjectREFR* rhsRec /* src: GUESS (low) */) {
    char gated;  // src: GUESS (medium) -- result of the sub_1409d1a40 gate
    char* handler;  // src: GUESS (low) -- object returned by vtbl+0x168 on self
    long long lookupResult;  // retail mov rdx, rax: the 64-bit handle (cellfix5)  // src: GUESS (low) -- value returned by vtbl+0x20 call
    gated = SkyrimScript_CheckRegisterLOSValid(lhsRec, rhsRec, self, flags);  // src: GUESS (low)
    if (gated) {
        handler = (char*)self->GetObjectHandlePolicy1();
        lookupResult = (*(long long (**)(void*, unsigned int, void*))(*(char**)handler + 0x20))(handler, 0x8B, arg3);
        return sub_1409d9c80(GameVM_pInstance, lookupResult, lhsRec->formID, rhsRec->formID);
    }
    return gated;  // src: GUESS (low)
}
