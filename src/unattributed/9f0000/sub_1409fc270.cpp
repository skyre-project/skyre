// name: Papyrus_ActiveMagicEffect_UnregisterForAnimationEvent  // src: EXE (Papyrus native registration "ActiveMagicEffect"."UnregisterForAnimationEvent")
// Cancels an animation-event registration on the object (or logs the "None object" error when a4 is null).
#include "types/BSScript__IObjectHandlePolicy.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESObjectREFR.h"
#include "types/ActiveEffect.h"
#include <windows.h>
#include "global_names.h"  // global names

// Opaque_1409fc270_eventKey: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409fc270_eventKey;

struct BSStringPool__Entry;
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void SkyrimScript_AnimCallbackMgr_RemoveEvent(void* a, void* b, void* c);  // 1409af5e0
extern "C" char DAT_141992e70[];
extern "C" void* DAT_143258ee8;

namespace {
struct Str8 {
    void* v;
    ~Str8() { BSFixedString_Release(this); }
};
struct AnimEventKey {  // what a registration is found by
    unsigned target;  // 00  form number
    unsigned _pad_4;
    Str8 event;  // 08
};
static_assert(sizeof(AnimEventKey) == 0x10, "AnimEventKey layout");
}

extern "C" void sub_1409fc270(BSScript__Internal__VirtualMachine* self /* src: GUESS (medium) */, unsigned int msgId /* src: GUESS (low) */, ActiveEffect* eventName /* src: GUESS (low) */, TESObjectREFR* registration /* src: GUESS (low) */, Opaque_1409fc270_eventKey* eventKey /* src: GUESS (low) */) {
    void* manager = self->GetObjectHandlePolicy1();  // src: GUESS (low)
    void* handler = (void*)((BSScript__IObjectHandlePolicy*)manager)->GetHandleForObject(0x8e, eventName);  // src: GUESS (low)
    if (registration) {
        Str8 key;  // src: GUESS (low)
        AnimEventKey registrationKey;
        BSFixedString_ctor_b1040(&key.v, eventKey);
        registrationKey.target = registration->formID;
        BSFixedString_ctor_b1040(&registrationKey.event, &key.v);
        SkyrimScript_AnimCallbackMgr_RemoveEvent(GameScript_AnimCallbackMgr_pInstance, &registrationKey, handler);
    } else {
        // Registration is null: report the error through the object's log vfunc.
        self->PostErrorToLogger_2(str_CannotUnregisterForAnAnimationEventOnAnNone, msgId, 2);
    }
}
