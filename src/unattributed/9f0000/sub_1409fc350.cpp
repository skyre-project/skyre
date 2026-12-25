// name: Papyrus_ActiveMagicEffect_UnregisterForLOS  // src: EXE (Papyrus native registration "ActiveMagicEffect"."UnregisterForLOS")
// LOS-event unregister dispatch: resolves actor via vtable, calls sub_1409d9d80 or reports error.
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include "types/ActiveEffect.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct SkyrimVM;

extern "C" __int64 SkyrimVM_UnregisterForLOSEvents(void*, __int64, int, int);  // 1409d9d80
extern "C" SkyrimVM* DAT_1421a36e0;
extern "C" char DAT_141992eb0[];
extern "C" char DAT_141992ee8[];

extern "C" __int64 sub_1409fc350(BSScript__Internal__VirtualMachine* self /* src: GUESS (high) */, unsigned int flags /* src: GUESS (low) */, ActiveEffect* eventKey /* src: GUESS (low) */, Actor* refA /* src: GUESS (low) */, TESObjectREFR* refB /* src: GUESS (low) */) {
    void* actor = self->GetObjectHandlePolicy1();  // src: GUESS (medium)
    __int64 handle = (*(__int64 (**)(void*, unsigned int, __int64))(*(char**)actor + 0x20))(actor, 0x8e, (__int64)eventKey);  // src: GUESS (low)
    const char* errorMsg;  // src: GUESS (medium)
    if (refA) {
        if (refB)
            return SkyrimVM_UnregisterForLOSEvents(GameVM_pInstance, handle, refA->formID, refB->formID);
        errorMsg = str_CannotUnregisterForALOSEventForANoneTarget;
    } else {
        errorMsg = str_CannotUnregisterForALOSEventFromANoneActor;
    }
    return ((__int64 (*)(void*, const char*, unsigned int, int))(*(BSScript__Internal__VirtualMachine_vtbl**)self)->PostErrorToLogger_2)(self, errorMsg, flags, 2);
}
