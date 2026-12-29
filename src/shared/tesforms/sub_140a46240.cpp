// name: Papyrus_ObjectReference_IsInDialogueWithPlayer  // src: EXE (Papyrus native registration "ObjectReference"."IsInDialogueWithPlayer")
// sub_140a46240: type-tag dispatch on reference (0x3E -> sub_140672e00 tail call); else parent tag 0x19 compares global+0x68 with *sub_1402f60c0(reference, &v).
#include "types/TESBoundObject.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESObjectREFR.h"
#include "types/MenuTopicManager.h"
#include "global_names.h"  // global names
struct Actor;
struct Opaque_140a46240_arg2;
extern "C" unsigned char Actor_IsInDialoguewithPlayer(Actor* self);  // 140672e00
extern "C" MenuTopicManager* DAT_1431df408;

extern "C" char sub_140a46240(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, Opaque_140a46240_arg2* arg2 /* src: GUESS (low) */, TESObjectREFR* reference /* src: GUESS (low) */) {
    TESObjectREFR* typedRef = 0;  // src: GUESS (medium) set when reference has type tag 0x3E
    if (reference->formType == 0x3e)
        typedRef = reference;
    if (typedRef)
        return Actor_IsInDialoguewithPlayer((Actor*)typedRef);
    if (*(&((TESBoundObject*)reference->data.objectReference)->formType) != 0x19)
        return 0;
    uint32_t speaker = MenuTopicManager_pInstance->speaker;  // src: GUESS (medium) global MenuTopicManager speaker handle
    uint32_t sourceId;  // src: GUESS (low) out-param of sub_1402f60c0
    return speaker == *reference->GetHandle(&sourceId);
}
