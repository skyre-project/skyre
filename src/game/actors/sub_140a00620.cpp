// name: Papyrus_Actor_GetActorValuePercentage  // src: EXE (Papyrus native registration "Actor"."GetActorValuePercentage")
// sub_140a00620: look up *a4 via sub_140443320; if result != 0xA4 return sub_140679a00(a3, result), else report "does not exist" and return 0.0f.
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/Actor.h"
#include "global_names.h"  // global names
struct BSScript__IVirtualMachine;

namespace {
// Struct_140a00620_nameRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a00620_nameRef {
    void* actorValueName;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a00620_nameRef) == 0x8, "Struct_140a00620_nameRef layout");
}
extern "C" unsigned int ActorValueList_LookupActorValueByName(void*);  // 140443320
extern "C" long long SkyrimScript_LogAVError(void*, const void*, const BSScript__IVirtualMachine*, unsigned int);  // 140a0e650
extern "C" char DAT_1419952c0[];

// body: MUDCRAB (skyrim_shared/actors/Actor_a00620.cpp)
extern "C" float sub_140a00620(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, unsigned int reportFlags /* src: GUESS (low) */, Actor* owner /* src: GUESS (low) */, Struct_140a00620_nameRef* nameRef /* src: GUESS (medium) */) {
    unsigned int avId = ActorValueList_LookupActorValueByName(nameRef->actorValueName);  // src: GUESS (medium)
    if (avId == 0xA4) {  // 0xA4 is the "not found" sentinel
        SkyrimScript_LogAVError(nameRef->actorValueName, str_DoesNotExist, self, reportFlags);
        return 0.0f;
    }
    return owner->GetActorValuePercentage(avId);
}
