// name: Papyrus_Alias_RegisterForLOS  // src: EXE (Papyrus native registration "Alias"."RegisterForLOS")
// sub_140a139c0: if sub_1409d1a40(a4,a5,a1,a2) succeeds, dispatch via a1->vt[0x168] and v->vt[0x20](0x8b,a3), then tail-call sub_1409d9a80 with the two dword fields at +0x14.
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
extern "C" char sub_1409d9a80(void* g, long long x, int y, int z);
extern "C" SkyrimVM* DAT_1421a36e0;

extern "C" char sub_140a139c0(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, unsigned int flags /* src: GUESS (low) */, BGSBaseAlias* arg3 /* src: GUESS (low) */, Actor* formA /* src: GUESS (low) */, TESObjectREFR* formB /* src: GUESS (low) */) {
    char validated = SkyrimScript_CheckRegisterLOSValid(formA, formB, self, flags);  // src: GUESS (medium) (result of first check)
    if (validated) {
        // self->vt[0x168] returns a sub-object used for the 0x8b dispatch (slot is past Script_vtbl, so raw call kept)
        void* handler = self->GetObjectHandlePolicy1();  // src: GUESS (medium) (vtable call result)
        long long dispatchResult = (*(long long (**)(void*, int, void*))(*(char**)handler + 0x20))(handler, 0x8b, arg3);  // retail mov rdx, rax: the 64-bit handle (cellfix5)  // src: GUESS (medium) (vtable call result)
        return sub_1409d9a80(GameVM_pInstance, dispatchResult, formA->formID, formB->formID);
    }
    return validated;  // src: GUESS (low)
}
