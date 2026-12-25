// name: Papyrus_Alias_UnregisterForAnimationEvent  // src: EXE (Papyrus native registration "Alias"."UnregisterForAnimationEvent")
// Unregister-for-animation-event: resolves the handle, copies the event key through two RAII slots, calls the registry, else reports the None-object error via tail call.
#include "types/BSScript__IObjectHandlePolicy.h"
#include "types/TESObjectREFR.h"
#include "types/BGSBaseAlias.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include <windows.h>
#include "global_names.h"  // global names

struct BSStringPool__Entry;
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void SkyrimScript_AnimCallbackMgr_RemoveEvent(char* owner, char* key, void* value);  // 1409af5e0
extern "C" void* DAT_143258ee8;

namespace {
struct Rel {
    void* p;
    ~Rel() { BSFixedString_Release(&p); }
};
struct AnimEventKey {  // what a registration is found by
    unsigned target;  // 00  form number
    unsigned _pad_4;
    Rel event;  // 08
};
static_assert(sizeof(AnimEventKey) == 0x10, "AnimEventKey layout");
}

extern "C" void sub_140a13eb0(BSScript__Internal__VirtualMachine* self /* src: GUESS (medium) */, unsigned int flags /* src: GUESS (low) */, BGSBaseAlias* eventKey /* src: GUESS (low) */, TESObjectREFR* object /* src: GUESS (medium) */, void* const* eventKeySrc /* src: GUESS (medium) */) {
    BSScript__IObjectHandlePolicy* vm = (BSScript__IObjectHandlePolicy*)self->GetObjectHandlePolicy1();  // src: GUESS (low)
    void* handle = (void*)vm->GetHandleForObject(0x8B, eventKey);  // src: GUESS (low)
    if (object) {
        Rel eventKeyCopy;  // src: GUESS (medium)
        BSFixedString_ctor_b1040(&eventKeyCopy.p, (void*)eventKeySrc);
        AnimEventKey registrationKey;
        registrationKey.target = object->formID;
        BSFixedString_ctor_b1040(&registrationKey.event.p, &eventKeyCopy.p);
        // Registry call: the object key and resolved handle identify the registration to remove.
        SkyrimScript_AnimCallbackMgr_RemoveEvent((char*)GameScript_AnimCallbackMgr_pInstance, (char*)&registrationKey, handle);
    } else {
        // Null object: report through the self's error vfunc (tail call).
        self->PostErrorToLogger_2("Cannot unregister for an animation event on an None object", flags, 2);
    }
}
