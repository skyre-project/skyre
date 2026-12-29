// name: Papyrus_ObjectReference_PlaySyncedAnimationSS  // src: EXE (Papyrus native registration "ObjectReference"."PlaySyncedAnimationSS")
// Reconstruct sub_140a478c0: PlaySyncedAnimationSS native Papyrus wrapper
#include "types/BSScript__IVirtualMachine.h"
#include "types/IAnimationGraphManagerHolder.h"
#include "types/TESForm.h"
#include <stdint.h>
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names
struct BSScript__IVirtualMachine;
struct TESForm;

namespace {
struct VObj {};
}

extern "C" void SkyrimScript_LogFormError(const TESForm* item, const void* a2, BSScript__IVirtualMachine* obj, int a4, unsigned int a5);  // 1409cf6e0
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void BSFixedString_Release(void* str);  // 140eb1100

extern "C" char str_1419ab740[];
extern "C" char str_1419ab780[];
extern "C" char str_1419ab7c8[];

namespace {
struct FStr {
    void* p;
    __forceinline FStr(void* const* src) {
        BSFixedString_ctor_b1040(&p, (void*)src);
    }
    __forceinline ~FStr() {
        BSFixedString_Release(&p);
    }
};
}

// Two actor refs; formType 0x3E (ACHR) marks the player-side actor. Second-actor check is the outer branch.
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_140a478c0(VObj* vm /* src: GUESS (low) */, unsigned int stackId /* src: GUESS (low) */, TESObjectREFR* refA /* src: GUESS (medium) */, void* const* name1 /* src: GUESS (low) */, TESObjectREFR* refB /* src: GUESS (medium) */, void* const* name2 /* src: GUESS (low) */) {
    FStr leftClip(name1);  // src: GUESS (medium)
    FStr rightClip(name2);  // src: GUESS (medium)
    bool result = false;  // src: GUESS (medium)
    if (refB) {
        TESObjectREFR* actorA = (refA->formType == 0x3E) ? refA : nullptr;  // src: GUESS (medium)
        if (actorA) {
            SkyrimScript_LogFormError((const TESForm*)refA, str_IsAnActorAndPlaySyncedAnimationSSShouldNotBe, (BSScript__IVirtualMachine*)vm, stackId, 2);
        } else {
            TESObjectREFR* actorB = (refB->formType == 0x3E) ? refB : nullptr;  // src: GUESS (medium)
            if (actorB) {
                SkyrimScript_LogFormError((const TESForm*)refB, str_IsAnActorAndShouldNotBePassedTo, (BSScript__IVirtualMachine*)vm, stackId, 2);
            } else {
                // Sub-object at +0x38 is the animation graph manager holder; slot 1 is queried for each side.
                result = ((bool (*)(char*, FStr*))((const IAnimationGraphManagerHolder_vtbl*)(*(uint64_t*)&static_cast<IAnimationGraphManagerHolder&>(*refA)))->NotifyAnimationGraph)((char*)&static_cast<IAnimationGraphManagerHolder&>(*refA), &leftClip);
                if (((bool (*)(char*, FStr*))((const IAnimationGraphManagerHolder_vtbl*)(*(uint64_t*)&static_cast<IAnimationGraphManagerHolder&>(*refB)))->NotifyAnimationGraph)((char*)&static_cast<IAnimationGraphManagerHolder&>(*refB), &rightClip) || result) {
                    result = true;
                }
            }
        }
    } else {
        ((BSScript__IVirtualMachine*)vm)->PostErrorToLogger_2((const char*)str_CannotPlayAnAnimationOnANoneObject, stackId, 2);  // class: GUESS (confidence: medium) (read, not recorded)
    }
    return result;
}
