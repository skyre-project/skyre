// name: Papyrus_Alias_RegisterForAnimationEvent  // src: EXE (Papyrus native registration "Alias"."RegisterForAnimationEvent")
// Animation-event registration: resolve the event-handler target and register the event, or report an error on a None object.
#include "types/BSScript__IObjectHandlePolicy.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESObjectREFR.h"
#include "types/BGSBaseAlias.h"
#include <windows.h>
#include "global_names.h"  // global names

struct BSStringPool__Entry;
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" bool SkyrimScript_AnimCallbackMgr_AddEvent(void* p, void* k, void* o);  // 1409af400
extern "C" void* DAT_143258ee8;
extern "C" char str_141992db0[];

extern "C" char sub_140a138e0(BSScript__Internal__VirtualMachine* self /* src: GUESS (medium) */, unsigned int eventId /* src: GUESS (low) */, BGSBaseAlias* eventKey /* src: GUESS (low) */, TESObjectREFR* srcRecord /* src: GUESS (low) */, void* const* srcList /* src: GUESS (low) */) {
    BSScript__IObjectHandlePolicy* target = (BSScript__IObjectHandlePolicy*)self->GetObjectHandlePolicy1();  // src: GUESS (medium)
    void* eventHandle = (void*)target->GetHandleForObject(0x8b, eventKey);  // src: GUESS (low)
    if (srcRecord) {
        void* outer;  // src: GUESS (low)
        BSFixedString_ctor_b1040(&outer, (void*)srcList);
        // splitlocal_fix: retail stack record rsp+0x28..0x58 {v13 +0x0, v14 +0x8} as ONE object (were separate locals)
        alignas(16) unsigned char slf_v13[0x8 + 0x30];  // src: GUESS (low)
        using slf_v13_t0 = unsigned int;  // src: GUESS (low)
        slf_v13_t0& eventKeyVal = *reinterpret_cast<slf_v13_t0*>(slf_v13 + 0x8 + 0x0);  // src: GUESS (low)
        static_assert(sizeof(slf_v13_t0) <= 0x8, "splitlocal_fix: v13 overruns its retail slot");
        using slf_v13_t1 = unsigned char[40];  // src: GUESS (low)
        slf_v13_t1& scratch = *reinterpret_cast<slf_v13_t1*>(slf_v13 + 0x8 + 0x8);  // src: GUESS (low)
        static_assert(sizeof(slf_v13_t1) <= 0x28, "splitlocal_fix: v14 overruns its retail slot");
        eventKeyVal = srcRecord->formID;
        BSFixedString_ctor_b1040(scratch, &outer);
        char registered = SkyrimScript_AnimCallbackMgr_AddEvent(GameScript_AnimCallbackMgr_pInstance, &eventKeyVal, eventHandle);  // src: GUESS (medium)
        BSFixedString_Release(scratch);
        BSFixedString_Release(&outer);
        return registered;  // src: GUESS (low)
    } else {
        // None object: report the error through the object's error-report slot
        ((void (*)(void*, const char*, unsigned int, int, unsigned long long))(*(BSScript__Internal__VirtualMachine_vtbl**)self)->PostErrorToLogger_2)(
            self, str_CannotRegisterForAnAnimationEventOnAnNone, eventId, 2, 0xFFFFFFFFFFFFFFFEULL);
        return 0;
    }
}
