// name: Papyrus_ObjectReference_SendStealAlarm  // src: EXE (Papyrus native registration "ObjectReference"."SendStealAlarm")
// sub_140a48990: if a4 non-null, forward a3's data to sub_140681de0; else log "cannot be stolen by a None actor".
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESObjectWEAP.h"
#include "types/Actor.h"
#include "types/TESObjectREFR.h"
#include "types/TESForm.h"
#include "global_names.h"  // global names
struct BSScript__IVirtualMachine;
struct TESForm;

struct VObj;
extern "C" char DAT_1419aba00[];
extern "C" unsigned int ExtraDataList_GetCount_648f0(void* self);  // 1401648f0
extern "C" void SkyrimScript_LogFormError(const TESForm* item, const void* a2, BSScript__IVirtualMachine* obj, int a4, unsigned int a5);  // 1409cf6e0

// Actor-present path steals from the refr; a null actor takes the logging path.
extern "C" void sub_140a48990(BSScript__Internal__VirtualMachine* owner /* src: GUESS (low) */, unsigned flags /* src: GUESS (low) */, TESObjectREFR* self /* src: GUESS (medium) */, Actor* actor /* src: GUESS (medium) */) {
    if (actor) {
        TESObjectWEAP* dataPtr = (TESObjectWEAP*)*(void**)&self->data.objectReference;  // src: GUESS (low)
        short value = ExtraDataList_GetCount_648f0(&self->extraList);  // src: GUESS (low)
        actor->StealAlarm(self, dataPtr, value, 0, 0, false);
    } else {
        SkyrimScript_LogFormError(self, str_CannotBeStolenByANoneActor, owner, flags, 2);
    }
}
