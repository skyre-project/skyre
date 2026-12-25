// name: Papyrus_Actor_StartVampireFeed  // src: EXE (Papyrus native registration "Actor"."StartVampireFeed")
// sub_140a03320: start vampire feed on actor; validates actor/AI, fetches handle, invokes feed or reports error.
#include "types/BSHandleRefObject.h"
#include "types/TESObjectREFR.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/Actor.h"
#include "types/BGSScene.h"
#include "types/AIProcess.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct AIProcess;
struct BSScript__IVirtualMachine;
struct TESForm;
struct SkyrimVM;

struct VObj;

extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(void* handle, void* out);  // 14017ed00
extern "C" void SkyrimScript_LogFormError(const TESForm* item, const void* a2, BSScript__IVirtualMachine* obj, int a4, unsigned int a5);  // 1409cf6e0
extern "C" unsigned int* AIProcess_GetOccupiedFurniture(AIProcess* x, void* out);  // 140725300
extern "C" void SkyrimVM_SendVampireFeedEvent(void* a, BGSScene* b, void* c);  // 1409e1560
extern "C" char str_141995dc8[];
extern "C" char str_141995e00[];
extern "C" char str_141995e38[];
extern "C" SkyrimVM* DAT_1421a36e0;

namespace {
// virtual slot 0x4c8: query dead state (arg 0)
__forceinline unsigned char IsDead(char* o) {
    return (*(unsigned char (**)(char*, unsigned))(*(char**)o + 0x4c8))(o, 0);
}
}

extern "C" void sub_140a03320(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, unsigned feedType /* src: GUESS (low) */, BGSScene* feedHandler /* src: GUESS (low) */, Actor* target /* src: GUESS (medium) */) {
    // target must be an actor-type form (type byte 0x3e) to be valid
    Actor* validTarget = 0;  // src: GUESS (medium)
    if (target) {
        if (target->formType == 0x3e)
            validTarget = target;
    }
    if (validTarget) {
        if (IsDead((char*)target) || target->currentProcess == nullptr) {
            if (IsDead((char*)target)) {
                // target is dead: report with the dead-target message
                SkyrimScript_LogFormError((const TESForm*)target, str_ActorIsDeadCannotStartVampireFeedOnTheActor, self, feedType, 2);
            } else if (!target->currentProcess) {
                // no data block on target: report with the no-data message
                SkyrimScript_LogFormError((const TESForm*)feedHandler, str_ActorHasNoAIProcessCannotFeedOnTheActor, self, feedType, 2);
            }
        } else {
            AIProcess* targetData = (AIProcess*)*(char**)&target->currentProcess;  // src: GUESS (medium)
            int handleIndex;  // src: GUESS (low)
            unsigned* handle = AIProcess_GetOccupiedFurniture(targetData, &handleIndex);  // src: GUESS (medium)
            TESObjectREFR* smartPtrOut = 0;  // src: GUESS (medium)
            BSPointerHandleManagerInterface_GetSmartPointer_7ed00(handle, &smartPtrOut);
            TESObjectREFR* smartPtr = smartPtrOut;  // src: GUESS (medium)
            // vtable slot 0x600 on feedHandler: feed the target through the smart pointer
            ((Actor*)feedHandler)->InitiateVampireFeedPackage(target, smartPtr);
            if (smartPtr) {
                // release one reference on the smart pointer's control block
                long refCountAfter = _InterlockedExchangeAdd((volatile long*)&smartPtr->_refCount, -1) - 1;  // src: GUESS (medium)
                if (((unsigned)refCountAfter & 0x3ff) == 0)
                    static_cast<BSHandleRefObject&>(*smartPtr).DeleteThis();
            }
            SkyrimVM_SendVampireFeedEvent(GameVM_pInstance, feedHandler, target);
        }
    } else {
        // invalid target: report through the caster's vtable slot 0x10
        self->PostErrorToLogger_2(str_CannotStartVampireFeedWithANoneActor, feedType, 2);
    }
}
