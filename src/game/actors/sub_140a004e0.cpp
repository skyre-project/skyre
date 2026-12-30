// name: Papyrus_Actor_GetActorValue  // src: EXE (Papyrus native registration "Actor"."GetActorValue")
// Dispatches a virtual call on a selected subobject; returns 0 with an error call when the lookup yields 0xA4.
#include "types/ActorValueOwner.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
#include <stdint.h>
#include "types/Actor.h"
#include "types/TESActorBase.h"
#include "global_names.h"  // global names
struct BSScript__IVirtualMachine;

namespace {
// Struct_140a004e0_nameSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a004e0_nameSlot {
    void* actorValueName;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a004e0_nameSlot) == 0x8, "Struct_140a004e0_nameSlot layout");
}

extern "C" unsigned int ActorValueList_LookupActorValueByName(void* p);  // 140443320
extern "C" long long SkyrimScript_LogAVError(void* a, const void* msg, const BSScript__IVirtualMachine* self, unsigned int id);  // 140a0e650
extern "C" char DAT_1419952c0[];

extern "C" float sub_140a004e0(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, int id /* src: GUESS (low) */, Actor* ref /* src: GUESS (medium) */, Struct_140a004e0_nameSlot* nameSlot /* src: GUESS (low) */) {
    unsigned int avIndex = ActorValueList_LookupActorValueByName(nameSlot->actorValueName);  // ActorValueList::LookupActorValueByName (src: GUESS (low))
    if (avIndex == 0xA4) {
        SkyrimScript_LogAVError(nameSlot->actorValueName, str_DoesNotExist, self, id);
        return 0.0f;
    }
    ActorValueOwner* subobj;  // src: COMMONLIB (ActorValueOwner of the base form or of the actor)
    if (ref->formFlags & 0x800)
        subobj = &static_cast<ActorValueOwner&>(*(TESActorBase*)ref->data.objectReference);  // TESActorBase's ActorValueOwner at +0xE8
    else
        subobj = &static_cast<ActorValueOwner&>(*ref);
    return subobj->GetActorValue(avIndex);
}
