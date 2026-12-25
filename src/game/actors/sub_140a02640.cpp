// name: Papyrus_Actor_SetLookAt  // src: EXE (Papyrus native registration "Actor"."SetLookAt")
#include "types/TESObjectREFR.h"
#include "types/AIProcess.h"
#include "types/Actor.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESForm.h"
#include "global_names.h"  // global names
struct BSScript__IVirtualMachine;
struct ExtraDataList;
struct TESForm;
struct VObj;
struct RefHandle;
extern "C" void TESObjectREFR_SetTargeted(TESForm* a, bool b);  // 1402e4920
extern "C" void ExtraDataList_SetHeadTrackTargetExtra(ExtraDataList* list, const void* handle);  // 140163e30
extern "C" void sub_1406fe6d0(void* a, void* b);
extern "C" void AIProcess_SetPathLookAtTarget(void* a, void* b);  // 1406ff4e0
extern "C" void SkyrimScript_LogFormError(const TESForm* item, const void* a2, BSScript__IVirtualMachine* obj, int a4, unsigned int a5);  // 1409cf6e0
extern "C" float DAT_1417e2820;
extern "C" float DAT_141b5be28;

extern "C" void sub_140a02640(BSScript__Internal__VirtualMachine* self /* src: GUESS (medium) */, unsigned errorId /* src: GUESS (low) */, Actor* actor /* src: GUESS (medium) */, TESObjectREFR* target /* src: GUESS (medium) */, char useDirect /* src: GUESS (low) */) {
    unsigned handleStorage;  // src: GUESS (low)
    if (target) {
        AIProcess* aiProcess = actor->currentProcess;  // src: GUESS (medium)
        if (aiProcess) {
            if (useDirect) {
                actor->SetLookAtTarget(&target->data.location.x, kFloat_Neg1, kFloat_1_copy10, kFloat_1_copy10);
                AIProcess* aiProcessCopy = actor->currentProcess;  // src: GUESS (low)
                unsigned* targetHandle = target->GetHandle(&handleStorage);  // src: GUESS (low)
                AIProcess_SetPathLookAtTarget(aiProcessCopy, targetHandle);
                TESObjectREFR_SetTargeted(target, true);
            } else {
                sub_1406fe6d0(aiProcess, target);
                unsigned* targetHandle = target->GetHandle(&handleStorage);  // src: GUESS (low)
                ExtraDataList_SetHeadTrackTargetExtra((ExtraDataList*)&actor->extraList, targetHandle);
            }
            actor->AddChange(0x80000000u);
        } else {
            SkyrimScript_LogFormError(actor, "has no AI process and cannot have its look at target set", self, errorId, 2);
        }
    } else {
        self->PostErrorToLogger_2("Cannot look at a None target", errorId, 2);
    }
}
