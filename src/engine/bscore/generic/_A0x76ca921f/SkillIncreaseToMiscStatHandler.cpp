// SkillIncreaseToMiscStatHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SkillIncreaseToMiscStatHandler.h
#include "types/SkillIncreaseToMiscStatHandler.h"
#include "types/ActorValueOwner.h"
#include "types/SkillIncrease__Event.h"
#include "types/ScriptEventSourceHolder.h"
#include "types/_A0x76ca921f__SkillIncreaseToMiscStatHandler.h"
#include <windows.h>
#include "skd.h"
#include "global_names.h"  // global names
namespace {
// Struct_14066d520_holder: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14066d520_holder {
    unsigned char _pad_0[0xF20];
    unsigned char unkF20[0x8];  // F20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14066d520_holder) == 0xF28, "Struct_14066d520_holder layout");
}
namespace {
// Struct_14066d520_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14066d520_owner {
    unsigned char _pad_0[0xB8];
    unsigned char actorValueOwner[0x8];  // B8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14066d520_owner) == 0xC0, "Struct_14066d520_owner layout");
}
// Opaque_14066d520_holder: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14066d520_holder;
extern "C" int MiscStatManager_Increment(void* key, char notify);  // 14024a2a0
struct BSStringPool__Entry;
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void BSTEventSource_Event_SendEvent_4aa30(void* self, void* arg);  // 14024aa30
extern "C" long long DAT_1431df300;
extern "C" long long DAT_1431a5058;
namespace {
struct Tmp8 {
    void* p;
    ~Tmp8() { BSFixedString_Release(this); }
};
struct Tmp16 {
    void* p;
    int v;
    ~Tmp16() { BSFixedString_Release(this); }
};
}

// sub_14066d520  name: SkillIncreaseToMiscStatHandler::ProcessEvent  // src: COMMONLIB (BSTEventSink<SkillIncrease::Event>::ProcessEvent, slot 1 of vtable 1419157a8 by the exe's RTTI)
// sub_14024a2a0 = BumpEventCounter, sub_14024aa30 = BSTEventSource<Event>::SendEvent (known names)
// sub_14066d520: guarded vcall (+0xB8 vtbl slot 3) result stored in a temp, forwarded to sub_14024aa30(this+0xF20, &tmp).
BSEventNotifyControl SkillIncreaseToMiscStatHandler::ProcessEvent(SkillIncrease__Event* args /* src: GUESS (medium) (indexed as key and count) */) {
    SKD_FN(14066d520);
    Struct_14066d520_owner* owner = (Struct_14066d520_owner*)args->player;  // src: GUESS (medium) (first qword of args, compared to a global)
    if (owner && (long long)owner == TESObjectREFR_pPlayerRefr) {
        MiscStatManager_Increment(&TESTrackedEvents_strSkillIncreases, 0);
        Tmp8 tmpKey;  // src: GUESS (low) (temp copy of the key)
        BSFixedString_ctor_b1040(&tmpKey, &TESTrackedEvents_strSkillIncreases);  // copy key into temp
        ActorValueOwner* vcallObj = (ActorValueOwner*)&owner->actorValueOwner;  // src: GUESS (medium) (object at +0xB8 of owner)
        int score = vcallObj->GetBaseActorValue((args->actorValue));  // src: GUESS (medium) (vcall result)
        Opaque_14066d520_holder* holder = (Opaque_14066d520_holder*)ScriptEventSourceHolder::GetSingleton();  // src: GUESS (high) (returned by ScriptEventSourceHolder::GetSingleton)
        Tmp16 tmpOut;  // src: GUESS (low) (event payload: key + score)
        BSFixedString_ctor_b1040(&tmpOut, &tmpKey);  // copy key into payload
        tmpOut.v = score;
        BSTEventSource_Event_SendEvent_4aa30(((Struct_14066d520_holder*)holder)->unkF20, &tmpOut);  // send event to holder+0xF20
        BSFixedString_Release(&tmpOut);
        BSFixedString_Release(&tmpKey);
    }
    return BSEventNotifyControl::kContinue;
}
