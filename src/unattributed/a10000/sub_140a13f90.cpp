// name: Papyrus_Alias_UnregisterForLOS  // src: EXE (Papyrus native registration "Alias"."UnregisterForLOS")
// LOS-event unregister: resolve a sub-object, dispatch to sub_1409d9d80 or report a None actor/target via vfunc 0x10.
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include "types/BGSBaseAlias.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct SkyrimVM;

extern "C" SkyrimVM* DAT_1421a36e0;
extern "C" char DAT_141992eb0[];
extern "C" char DAT_141992ee8[];

extern "C" long long SkyrimVM_UnregisterForLOSEvents(void* a, long long b, int c, int d);  // 1409d9d80

extern "C" long long sub_140a13f90(BSScript__Internal__VirtualMachine* self /* src: GUESS (high) */, unsigned int reportId /* src: GUESS (low) */, BGSBaseAlias* eventData /* src: GUESS (low) */, Actor* actor /* src: GUESS (medium) */, TESObjectREFR* target /* src: GUESS (medium) */) {
    void* subObj = self->GetObjectHandlePolicy1();  // src: GUESS (medium)
    long long token = (*(long long (**)(void*, unsigned int, void*))(*(char**)subObj + 0x20))(subObj, 0x8B, eventData);  // src: GUESS (low)
    const char* reportMsg;  // src: GUESS (medium)
    if (actor) {
        if (target)
            return SkyrimVM_UnregisterForLOSEvents(GameVM_pInstance, token, actor->formID, target->formID);
        reportMsg = str_CannotUnregisterForALOSEventForANoneTarget;
    } else {
        reportMsg = str_CannotUnregisterForALOSEventFromANoneActor;
    }
    return ((long long (*)(void*, const char*, unsigned int, int))(*(BSScript__Internal__VirtualMachine_vtbl**)self)->PostErrorToLogger_2)(self, reportMsg, reportId, 2);
}
