// name: Papyrus_ActiveMagicEffect_RegisterForSingleLOSGain  // src: EXE (Papyrus native registration "ActiveMagicEffect"."RegisterForSingleLOSGain")
// sub_1409fbd50: if sub_1409d1a40 succeeds, dispatch vfunc 0x168 on a1, then vfunc 0x20 (id 0x8e), and forward to sub_1409d9b80.
#include "types/TESForm.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include "types/ActiveEffect.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Actor;
struct BSScript__IVirtualMachine;
struct TESObjectREFR;
struct SkyrimVM;

// ValidateRegisterForLOSArgs: pair check on refA/refB before dispatching.
extern "C" char SkyrimScript_CheckRegisterLOSValid(Actor* a, TESObjectREFR* b, BSScript__IVirtualMachine* c, unsigned int d);  // 1409d1a40
// VirtualMachine::ExecuteWithOwnerLock: forwards the resolved id to the VM manager.
extern "C" unsigned int sub_1409d9b80(SkyrimVM* g, long long v, int x, int y);
extern "C" SkyrimVM* DAT_1421a36e0;

extern "C" char sub_1409fbd50(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, unsigned int flags /* src: GUESS (low) */, ActiveEffect* arg3 /* src: GUESS (low) */, Actor* refA /* src: GUESS (low) */, TESObjectREFR* refB /* src: GUESS (low) */) {
    char ok;  // src: GUESS (medium) (return value of sub_1409d1a40, checked as success flag)
    void* obj;  // src: GUESS (medium) (object returned by vfunc 0x168 on owner)
    long long id;  // src: GUESS (medium) (result of vfunc 0x20 on obj, passed on)
    ok = SkyrimScript_CheckRegisterLOSValid(refA, refB, self, flags);  // src: GUESS (low)
    if (ok) {
        // vfunc 0x168 yields the sub-object that vfunc 0x20 is called on
        obj = self->GetObjectHandlePolicy1();
        id = (*(long long (**)(void*, unsigned int, void*))(*(char**)obj + 0x20))(obj, 0x8E, arg3);
        return sub_1409d9b80(GameVM_pInstance, id, refA->formID, refB->formID);
    }
    return ok;  // src: GUESS (low)
}
