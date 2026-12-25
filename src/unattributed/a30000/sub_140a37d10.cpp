// name: Papyrus_Form_UnregisterForAnimationEvent  // src: EXE (Papyrus native registration "Form"."UnregisterForAnimationEvent")
// sub_140a37d10: animation-event unregister; resolves object via vtable, copies key, calls registry, releases temps; else logs "None object" error.
#include "types/BSScript__IObjectHandlePolicy.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESForm.h"
#include <stdint.h>
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names

// Opaque_140a37d10_eventKey: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a37d10_eventKey;

// Opaque_140a37d10_srcKey: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a37d10_srcKey;

extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void SkyrimScript_AnimCallbackMgr_RemoveEvent(void* a, void* b, void* c);  // 1409af5e0
extern "C" void* DAT_143258ee8;

namespace {
struct Rel {
    void* p;
    explicit Rel(void* q) : p(q) {}
    ~Rel() { BSFixedString_Release(p); }
};
}

extern "C" void sub_140a37d10(BSScript__Internal__VirtualMachine* self /* src: GUESS (high) */, unsigned int errFlags /* src: GUESS (low) */, TESForm* eventForm /* src: GUESS (medium) */, TESObjectREFR* target /* src: GUESS (medium) */, Opaque_140a37d10_srcKey* srcKey /* src: GUESS (low) */) {
    char* animTarget = (char*)((void* (*)(void*))(*(const TESForm_vtbl**)(self))->GetRefCount)(self);  // src: GUESS (low)
    Opaque_140a37d10_eventKey* eventKey = (Opaque_140a37d10_eventKey*)((BSScript__IObjectHandlePolicy*)animTarget)->GetHandleForObject(eventForm->formType, eventForm);  // src: GUESS (low)
    if (target) {
        void* key;  // src: GUESS (medium)
        Rel r13(&key);
        BSFixedString_ctor_b1040(&key, srcKey);
        // splitlocal_fix: retail stack record rsp+0x28..0x58 {eventId +0x0, eventArgs +0x8} as ONE object (were separate locals)
        alignas(16) unsigned char slf_v11[0x8 + 0x30];
        using slf_v11_t0 = int;
        slf_v11_t0& eventId = *reinterpret_cast<slf_v11_t0*>(slf_v11 + 0x8 + 0x0);  // src: GUESS (low)
        static_assert(sizeof(slf_v11_t0) <= 0x8, "splitlocal_fix: v11 overruns its retail slot");
        using slf_v11_t1 = void* [5];
        slf_v11_t1& eventArgs = *reinterpret_cast<slf_v11_t1*>(slf_v11 + 0x8 + 0x8);  // src: GUESS (low)
        static_assert(sizeof(slf_v11_t1) <= 0x28, "splitlocal_fix: v12 overruns its retail slot");
        eventId = target->formID;
        Rel r12(eventArgs);
        BSFixedString_ctor_b1040(eventArgs, &key);
        SkyrimScript_AnimCallbackMgr_RemoveEvent(GameScript_AnimCallbackMgr_pInstance, &eventId, eventKey);  // src: GUESS (low)
    } else {
        ((void (*)(void*, const char*, unsigned int, int))(*(const TESForm_vtbl**)(self))->ClearDataComponent)(
            self, "Cannot unregister for an animation event on an None object", errFlags, 2);
    }
}
