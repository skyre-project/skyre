// name: Papyrus_Actor_StartCannibal  // src: EXE (Papyrus native registration "Actor"."StartCannibal")
// sub_140a02f90: start-cannibal dispatch; validates actor params (a4 dead/AI checks), calls +0x608 or reports errors.
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/Actor.h"
#include "types/BGSScene.h"
#include "global_names.h"  // global names
struct BSScript__IVirtualMachine;
struct TESForm;
struct VObj;
extern "C" void SkyrimScript_LogFormError(const TESForm* item, const void* a2, BSScript__IVirtualMachine* obj, int a4, unsigned int a5);  // 1409cf6e0
extern "C" char DAT_141995c00[];
extern "C" char DAT_141995c50[];
extern "C" char DAT_141995ca0[];

extern "C" void sub_140a02f90(BSScript__Internal__VirtualMachine* ctx /* src: GUESS (low) */, unsigned flags /* src: GUESS (low) */, BGSScene* actor /* src: GUESS (medium) */, Actor* item /* src: GUESS (medium) */) {
    Actor* validRef = 0;  // src: GUESS (medium) set only when item has form type 0x3E
    if (!item)
        goto LABEL_12;
    if (item->formType == 0x3E)
        validRef = item;
    if (validRef) {
        if (item->IsDead(0) && item->currentProcess) {
            ((Actor*)actor)->InitiateCannibalPackage(item);
        } else if (item->IsDead(0)) {
            if (!item->currentProcess)
                SkyrimScript_LogFormError(actor, str_ActorParamHasNoAIProcessSoActorCannotStart, ctx, flags, 2);
        } else {
            SkyrimScript_LogFormError((BGSScene*)item, str_ActorParamIsNotDeadSoActorCannotStart, ctx, flags, 2);
        }
    } else {
    LABEL_12:
        ctx->PostErrorToLogger_2(str_CannotStartCannibalWithANoneActor, flags, 2);
    }
}
