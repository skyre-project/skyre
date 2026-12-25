// name: Papyrus_Form_UnregisterForLOS  // src: EXE (Papyrus native registration "Form"."UnregisterForLOS")
// LOS event unregister: resolves the target's handle and calls sub_1409d9d80, else reports a None-target error via vtable slot 0x10.
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include "types/TESForm.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include <windows.h>
#include "global_names.h"  // global names
struct SkyrimVM;

extern "C" SkyrimVM* DAT_1421a36e0;
extern "C" long long SkyrimVM_UnregisterForLOSEvents(void* g, void* h, unsigned a, unsigned b);  // 1409d9d80

extern "C" long long sub_140a37de0(BSScript__Internal__VirtualMachine* self /* src: GUESS (medium) */,
                                   unsigned flags /* src: GUESS (low) */, TESForm* eventSource /* src: GUESS (low) */, Actor* actor /* src: GUESS (medium) */, TESObjectREFR* target /* src: GUESS (medium) */) {
    // vtable slot 0x168 returns the handle manager used to resolve the event handle
    void* handleMgr = self->GetObjectHandlePolicy1();  // src: GUESS (medium)
    long long handle = (*(long long (**)(void*, unsigned int, void*))(*(char**)handleMgr + 0x20))(  // src: GUESS (medium)
        handleMgr, eventSource->formType, eventSource);
    const char* message;  // src: GUESS (high)
    if (actor) {
        if (target)
            return SkyrimVM_UnregisterForLOSEvents(GameVM_pInstance, (void*)handle,
                                                   actor->formID, target->formID);
        message = "Cannot unregister for a LOS event for a None target";
    } else {
        message = "Cannot unregister for a LOS event from a None actor";
    }
    return ((long long (*)(void*, const char*, unsigned, int))(*(BSScript__Internal__VirtualMachine_vtbl**)self)->PostErrorToLogger_2)(self, message, flags, 2);
}
