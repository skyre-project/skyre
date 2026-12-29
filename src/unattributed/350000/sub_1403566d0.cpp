// name: SayTo_Execute  // src: EXE (script command table entry 14207fad0 "SayTo": its execute function)
// sub_1403566d0: script command handler for mounting/attaching actor or package target
#include "types/TESTopic.h"
#include "types/AIProcess.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/DialogueItem.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names
struct AIProcess;
struct Actor;
struct BGSSoundOutput;
struct DialogueItem;
struct PlayerCharacter;
struct TESObjectREFR;
struct TESTopic;

typedef uint64_t u64;

extern "C" unsigned int* BSPointerHandleManager_GetHandle(void* outHandle, TESObjectREFR* ref);  // 14017e4b0
extern "C" void TESObjectREFR_VoiceSoundFunction(TESObjectREFR* self, void* out, TESTopic* p3, Actor* p4, BGSSoundOutput* p5);  // 1402dfef0
extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" int* TESObjectREFR_GetHandle_6d8a0(void* out, void* obj);  // 14036d8a0
extern "C" void DialogueItem_dtor(DialogueItem* self);  // 1405ec640
extern "C" bool DialogueItem_FirstResponse(DialogueItem* self);  // 1405ec750
extern "C" void DialogueItem_RunResult(DialogueItem* self, unsigned int a, bool b);  // 1405ec7b0
extern "C" bool Actor_GetEssential(Actor* self, bool alt);  // 140674000
extern "C" int Actor_GetCurrentProcessType(Actor* self);  // 140675520
extern "C" long long AIProcess_ProcessGreet_e9d90(long long param_1, long long* param_2, long long param_3, long long param_4, char param_5, ...);  // 1406e9d90
extern "C" unsigned long long* AIProcess_ClearGreetingInfoData(AIProcess* self);  // 1406f3e70
extern "C" void AIProcess_ClearLipAnim(AIProcess* self, Actor* other);  // 1406f6130
extern "C" void AIProcess_SetActionHeadtrackTarget(AIProcess* a, Actor* b);  // 1406fe6b0
extern "C" bool PlayerCharacter_IsSleepingorResting(PlayerCharacter* a);  // 140741350
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c

extern "C" unsigned int DAT_14219e55c;
extern "C" char* DAT_143230778;

namespace {
struct MoveData {
    unsigned int a;
    char b;
    int c;
};
}

extern "C" bool sub_1403566d0(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* scriptData /* src: GUESS (medium) */, TESObjectREFR* refr /* src: GUESS (medium) */, TESObjectREFR* secondRef /* src: GUESS (low) */, Script* script /* src: GUESS (medium) */, ScriptLocals* ctx /* src: GUESS (low) */, double* outFlags /* src: GUESS (medium) */, unsigned* parseOffset /* src: GUESS (medium) */) {
    Actor* ptarget /* name src: FO4_PDB */ = nullptr;  // name was: target (GUESS medium)
    TESTopic* loc = nullptr;  // src: GUESS (medium)
    int count = 0;  // src: GUESS (medium)
    *outFlags = 0;
    int flag = 0;  // src: GUESS (medium)

    if (!Script_ParseParameters((char*)self, (char*)scriptData, parseOffset, refr, (long long)secondRef, script, (long long)ctx, (char**)&ptarget, &loc, &count, &flag)) {
        return false;
    }

    bool hasCount = count > 0;  // src: GUESS (medium)
    if (refr) {
        Actor* actor = (Actor*)(((char)refr->formType == 0x3E) ? ((char*)refr) : nullptr);  // src: GUESS (high) formType 0x3E check
        if (actor && ptarget) {
            actor->StopCurrentDialogue();  // src: GUESS (confidence: low) (read off the code: vcall Actor)
            if (actor->currentProcess &&
                !actor->IsDead(true) &&
                ptarget->currentProcess) {
                AIProcess_ClearLipAnim(actor->currentProcess, actor);
                AIProcess_ClearGreetingInfoData(actor->currentProcess);
                if (!Actor_GetCurrentProcessType(actor)) {
                    if (!flag) {
                        ptarget->currentProcess->ClearScriptHeadTrackTarget(0);
                        AIProcess_SetActionHeadtrackTarget(ptarget->currentProcess, actor);
                        int tmp;  // src: GUESS (low)
                        ptarget->dialogueItemTarget = *TESObjectREFR_GetHandle_6d8a0(&tmp, actor);
                    }
                    ((AIProcess*)*(char**)&actor->currentProcess)->ClearScriptHeadTrackTarget(0);
                    AIProcess_SetActionHeadtrackTarget(actor->currentProcess, ptarget);
                }

                // Package path: taken when the actor is in a special state or has the matching flag bits.
                if (PlayerCharacter_IsSleepingorResting((PlayerCharacter*)g_pPlayer) ||
                    (unsigned)actor->Actor::GetProcessLevel() ||
                    (Actor_GetEssential(actor, true) && (actor->actorState1.lifeState & 0x1E00000) == 0xE00000)) {
                    DialogueItem* pkg = loc->CreateDialogueItem(actor, ptarget, nullptr, nullptr, nullptr);  // src: GUESS (medium)
                    if (pkg) {
                        DialogueItem_FirstResponse(pkg);
                        DialogueItem_RunResult(pkg, 0, false);
                        DialogueItem_RunResult(pkg, 1, false);
                        DialogueItem_dtor(pkg);
                        operator_delete_sized(pkg, 0x48);
                    }
                } else {
                    unsigned int handle;  // src: GUESS (medium)
                    if (!ptarget || (ptarget->_refCount & 0x3FF) != 0) {
                        unsigned int tmp;  // src: GUESS (low)
                        BSPointerHandleManager_GetHandle(&tmp, ptarget);
                        handle = tmp;
                    } else {
                        handle = BSUntypedPointerHandle_16_10_hNull;
                    }
                    actor->dialogueItemTarget = handle;
                    AIProcess_ProcessGreet_e9d90((long long)actor->currentProcess, (long long*)actor, (long long)loc, 0, hasCount, 0, 1, 1);
                }
            }
        } else if (refr->Get3D2()) {
            refr->SetSayToTopic(loc);
            DialogueItem* pkg = loc->CreateDialogueItem((Actor*)refr, nullptr, nullptr, nullptr, nullptr);  // src: GUESS (medium)
            if (pkg) {
                refr->SetSayToTopicInfo(pkg);
            }
            MoveData md;  // src: GUESS (medium)
            md.a = 0xFFFFFFFF;
            md.b = 0;
            md.c = 0;
            TESObjectREFR_VoiceSoundFunction(refr, &md, loc, ptarget, 0);
        }
    }
    return true;
}
