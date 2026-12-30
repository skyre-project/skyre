// name: Papyrus_Alias_RegisterForAnimationEvent  // src: EXE (Papyrus native registration "Alias"."RegisterForAnimationEvent")
// Animation-event registration: resolve the event-handler target and register the event, or report an error on a None object.
#include "types/BSScript__IObjectHandlePolicy.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESObjectREFR.h"
#include "types/BGSBaseAlias.h"
#include <windows.h>
#include "global_names.h"  // global names

struct BSStringPool__Entry;
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src) throw(...);  // 140eb1040
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" bool SkyrimScript_AnimCallbackMgr_AddEvent(void* p, void* k, void* o) throw(...);  // 1409af400
extern "C" void* DAT_143258ee8;
extern "C" char str_141992db0[];

namespace {
// FixedStr_140a138e0: a counted game string held by value
struct FixedStrCore_140a138e0 {
    FixedStrCore_140a138e0(const FixedStrCore_140a138e0& other) { BSFixedString_ctor_b1040(this, (void*)&other); }
    ~FixedStrCore_140a138e0() { BSFixedString_Release(this); }
    const char* data;
};
struct FixedStr_140a138e0 : FixedStrCore_140a138e0 {
    FixedStr_140a138e0(const FixedStr_140a138e0& other) : FixedStrCore_140a138e0(other) {}
};
struct Payload_140a138e0 {
    Payload_140a138e0(unsigned a_formID, const FixedStr_140a138e0& a_name) : formID(a_formID), name(a_name) {}
    unsigned formID;          // 00
    FixedStr_140a138e0 name;  // 08
};
}

// body: MUDCRAB (unmapped/support/FreeFunction_9fbbe0.cpp)
extern "C" bool sub_140a138e0(BSScript__Internal__VirtualMachine* self /* src: GUESS (medium) */, unsigned int eventId /* src: GUESS (low) */, BGSBaseAlias* eventKey /* src: GUESS (low) */, TESObjectREFR* srcRecord /* src: GUESS (low) */, void* const* srcList /* src: GUESS (low) */) throw(...) {
    bool result = false;
    BSScript__IObjectHandlePolicy* target = (BSScript__IObjectHandlePolicy*)self->GetObjectHandlePolicy1();  // src: GUESS (medium)
    const unsigned long long eventHandle = (unsigned long long)target->GetHandleForObject(0x8b, eventKey);  // src: GUESS (low)
    if (srcRecord) {
        FixedStr_140a138e0 copy(*(const FixedStr_140a138e0*)srcList);
        Payload_140a138e0 payload(srcRecord->formID, copy);
        result = SkyrimScript_AnimCallbackMgr_AddEvent(GameScript_AnimCallbackMgr_pInstance, &payload, (void*)eventHandle);
    } else {
        // None object: report the error through the object's error-report slot
        self->PostErrorToLogger_2(str_CannotRegisterForAnAnimationEventOnAnNone, eventId, 2);
    }
    return result;
}
