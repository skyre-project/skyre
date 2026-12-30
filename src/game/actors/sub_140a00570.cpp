// name: Papyrus_Actor_GetActorValueMax  // src: EXE (Papyrus native registration "Actor"."GetActorValueMax")
// sub_140a00570: looks up *a4 via sub_140443320; on 0xA4 reports "does not exist" and returns 0, else returns vfunc(a3+0xb8,kind) + sub_1406c5440(a3,1,kind)
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/Actor.h"
#include <windows.h>
struct BSScript__IVirtualMachine;

namespace {
// Struct_140a00570_nameSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a00570_nameSlot {
    void* actorValueName;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a00570_nameSlot) == 0x8, "Struct_140a00570_nameSlot layout");
}

extern "C" unsigned int ActorValueList_LookupActorValueByName(void* p);  // 140443320
extern "C" long long SkyrimScript_LogAVError(void* p, const void* s, const BSScript__IVirtualMachine* self, unsigned int idx);  // 140a0e650

// Looks up the actor value named by *nameSlot (ActorValueList::LookupActorValueByName).
// 0xA4 means the name is unknown, so the error is reported and 0 is returned.
extern "C" float sub_140a00570(BSScript__Internal__VirtualMachine* self /* src: GUESS (medium) */, int idx /* src: GUESS (medium) */, Actor* actor /* src: GUESS (medium) */, Struct_140a00570_nameSlot* nameSlot /* src: GUESS (medium) */) {
    unsigned int avCode = ActorValueList_LookupActorValueByName(nameSlot->actorValueName);  // src: GUESS (medium)
    if (avCode == 0xA4) {
        SkyrimScript_LogAVError(nameSlot->actorValueName, "does not exist", self, idx);
        return 0.0f;
    }
    float baseValue = static_cast<ActorValueOwner&>(*actor).GetPermanentActorValue(avCode);  // src: GUESS (low)
    return actor->GetActorValueModifier(1, avCode) + baseValue;  // Actor::GetActorValueModifier
}
