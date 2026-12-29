// name: Papyrus_Form_RegisterForAnimationEvent  // src: EXE (Papyrus native registration "Form"."RegisterForAnimationEvent")
// sub_140a37740: register for an animation event (form vtable lookup, string temp copy, dispatch via sub_1409af400; else-branch error report)
#include "types/BSStringPool__Entry.h"
#include "types/BSScript__IObjectHandlePolicy.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESForm.h"
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names
struct BSStringPool__Entry;
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" bool SkyrimScript_AnimCallbackMgr_AddEvent(void* mgr, void* key, void* obj);  // 1409af400
extern "C" void* DAT_143258ee8;

extern "C" char sub_140a37740(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, unsigned logLevel /* src: GUESS (low) */, TESForm* animSource /* src: GUESS (medium) */, TESObjectREFR* form /* src: GUESS (high) */, void* animEventName /* src: GUESS (medium) */) {
    BSScript__IObjectHandlePolicy* mgr = (BSScript__IObjectHandlePolicy*)self->GetObjectHandlePolicy1();  // src: GUESS (low)
    void* animObj = (void*)mgr->GetHandleForObject(animSource->formType, animSource);  // src: GUESS (low)
    if (form) {
        void* nameCopy;  // src: GUESS (low)
        // retail: ONE key at rsp+0x28 {form id +0, string holder +8}; sub_1409af400 reads 0x10 through &formIdKey
        struct {
            unsigned formIdKey;
            void* keyString[6];
        } key13;  // src: GUESS (low)
        BSStringPool__Entry* keyString = (BSStringPool__Entry*)key13.keyString;  // src: GUESS (low)
        unsigned& formIdKey = key13.formIdKey;  // src: GUESS (low)
        unsigned char registered;  // src: GUESS (low)
        BSFixedString_ctor_b1040(&nameCopy, animEventName);
        formIdKey = form->formID;
        BSFixedString_ctor_b1040(keyString, &nameCopy);
        registered = SkyrimScript_AnimCallbackMgr_AddEvent(GameScript_AnimCallbackMgr_pInstance, &formIdKey, animObj);
        BSFixedString_Release(keyString);
        BSFixedString_Release(&nameCopy);
        return registered;
    } else {
        ((void (*)(void*, const char*, unsigned, int, unsigned long long))(*(BSScript__Internal__VirtualMachine_vtbl**)self)->PostErrorToLogger_2)(
            self, "Cannot register for an animation event on an None object", logLevel, 2, 0xFFFFFFFFFFFFFFFEull);
        return 0;
    }
}
