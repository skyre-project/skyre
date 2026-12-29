// name: Papyrus_ActiveMagicEffect_RegisterForAnimationEvent  // src: EXE (Papyrus native registration "ActiveMagicEffect"."RegisterForAnimationEvent")
// sub_1409fbbe0: register for animation event on object; error vfunc if object is None.
#include "types/BSScript__IObjectHandlePolicy.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESObjectREFR.h"
#include "types/ActiveEffect.h"
#include <windows.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

struct BSStringPool__Entry;
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" bool SkyrimScript_AnimCallbackMgr_AddEvent(void* a, void* b, void* c);  // 1409af400
extern "C" void* DAT_143258ee8;

namespace {
struct Obj40 {
    char d[0x28];
    ~Obj40() { BSFixedString_Release(this); }
};
struct Obj8 {
    char d[0x8];
    ~Obj8() { BSFixedString_Release(this); }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_1409fbbe0(BSScript__Internal__VirtualMachine* self /* src: GUESS (medium) */, unsigned stackId /* src: GUESS (medium) */, ActiveEffect* handle /* src: GUESS (low) */, TESObjectREFR* obj /* src: GUESS (medium) */, void* const* eventName /* src: GUESS (medium) */) {
    void* handlers /* src: GUESS (low) */ = self->GetObjectHandlePolicy1();
    long long registrationId /* src: GUESS (low) */ = ((BSScript__IObjectHandlePolicy*)handlers)->GetHandleForObject(0x8e, handle);
    if (obj) {
        Obj8 eventKey /* src: GUESS (low) */;
        // retail: ONE key at rsp+0x28 {form id +0, string holder +8}; sub_1409af400 reads 0x10 through &v13
        // Obj40 is a char array (alignment 1): without the pad nameHolder sat at +4 and sub_1409af400 read the string
        // holder at +8 from stack garbage (crash in sub_140eb1040 via the CallbackList ctor)
        struct Key13 {
            unsigned v13;
            unsigned pad;
            Obj40 v14;
        } retailKey /* src: GUESS (medium) */;
        static_assert(offsetof(Key13, v14) == 8, "retail key: string holder at +8");
        Obj40& keyName /* src: GUESS (medium) */ = retailKey.v14;
        unsigned& formId /* src: GUESS (medium) */ = retailKey.v13;
        BSFixedString_ctor_b1040(&eventKey, (void*)eventName);
        formId = obj->formID;
        BSFixedString_ctor_b1040(&keyName, &eventKey);
        char ok /* src: GUESS (low) */ = SkyrimScript_AnimCallbackMgr_AddEvent(GameScript_AnimCallbackMgr_pInstance, &formId, (void*)registrationId);
        return ok;  // src: GUESS (low)
    } else {
        ((void (*)(void*, const char*, unsigned, int, long long))(*(const BSScript__Internal__VirtualMachine_vtbl**)self)->PostErrorToLogger_2)(
            self, "Cannot register for an animation event on an None object", stackId, 2, -2);
        return 0;
    }
}
