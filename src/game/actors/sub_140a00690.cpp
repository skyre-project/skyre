// name: Papyrus_Actor_GetBaseActorValue  // src: EXE (Papyrus native registration "Actor"."GetBaseActorValue")
// sub_140a00690: resolve name (char** a4) to id; if not found report error, else dispatch vfunc+0x18 on a3+0xb8.
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/Actor.h"
#include "global_names.h"  // global names
struct BSScript__IVirtualMachine;

namespace {
// Struct_140a00690_nameRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a00690_nameRef {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140a00690_nameRef) == 0x8, "Struct_140a00690_nameRef layout");
}
extern "C" unsigned int ActorValueList_LookupActorValueByName(void* name);  // 140443320
extern "C" long long SkyrimScript_LogAVError(void* name, const void* msg, const BSScript__IVirtualMachine* self, unsigned int id);  // 140a0e650
extern "C" char DAT_1419952c0[];

// sub_140443320 = ActorValueList::LookupActorValueByName
extern "C" long long sub_140a00690(BSScript__Internal__VirtualMachine* self /* src: GUESS (medium) */, unsigned int id /* src: GUESS (medium) */, Actor* owner /* src: GUESS (low) */, Struct_140a00690_nameRef* nameRef /* src: GUESS (medium) */) {
    unsigned int avId = ActorValueList_LookupActorValueByName(nameRef->unk00);  // src: GUESS (medium)
    if (avId == 0xA4)
        return SkyrimScript_LogAVError(nameRef->unk00, str_DoesNotExist, self, id);
    // ActorValueOwner subobject sits at Actor+0xB8; call its vfunc slot 3 (+0x18) with the resolved id
    return ((long long (*)(ActorValueOwner*, unsigned int))(*(const ActorValueOwner_vtbl**)&static_cast<ActorValueOwner&>(*owner))->GetBaseActorValue)(&static_cast<ActorValueOwner&>(*owner), avId);  // src: COMMONLIB (ActorValueOwner::GetBaseActorValue, vslot 3)
}
