// name: SendAssaultAlarm_Execute  // src: EXE (script command table entry 142080840 "SendAssaultAlarm": its execute function)
// sub_140356aa0: console command handler for actor/reference action with smart pointer lookup
#include "types/ProcessLists.h"
#include "types/NiRefObject.h"
#include "types/TESFaction.h"
#include "types/AIProcess.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESObjectREFR.h"
#include "types/TESForm.h"
#include "types/Actor.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct AIProcess;
struct Actor;
struct PlayerCharacter;

extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void* handle, void* out);  // 1402676c0
extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, char* ctx, ...);  // 140344ca0
extern "C" void Actor_AttackAlarm_82e70(Actor* self, Actor* p, unsigned char flag);  // 140682e70
struct ProcessLists;
extern "C" unsigned long long AIProcess_EnterCombat(AIProcess* self, Actor* actor, Actor* target, void* p4);  // 1406f5520

extern "C" ProcessLists* DAT_14219e570;
extern "C" PlayerCharacter* DAT_143230778;

namespace {
struct RefGuard {
    char* p;
    __forceinline RefGuard() : p(0) {}
    // Releases the reference taken by BSPointerHandle::get when the scope ends.
    __forceinline ~RefGuard() {
        char* v = p;
        if (v) {
            volatile long* rc = (volatile long*)(v + 0x28);
            if (((_InterlockedExchangeAdd(rc, -1) - 1) & 0x3ff) == 0) {
                void* obj = v + 0x20;
                ((NiRefObject*)obj)->DeleteThis();
            }
        }
    }
};
}

extern "C" bool sub_140356aa0(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* refr /* src: GUESS (medium) */, TESObjectREFR* sourceRef /* src: GUESS (low) */, Script* activeScript /* src: GUESS (low) */, ScriptLocals* locals /* src: GUESS (low) */, double* a7 /* src: GUESS (low) */, unsigned* off /* src: GUESS (medium) */) {
    Actor* parsedRef = 0;  // src: GUESS (medium)
    TESFaction* parsedHandle = 0;  // src: GUESS (medium)
    Script_ParseParameters((char*)self, (char*)data, off, refr, (long long)sourceRef, activeScript, (char*)locals, &parsedRef, &parsedHandle);
    if (!refr)
        return true;
    Actor* actor = 0;  // src: GUESS (medium)
    if (refr->formType == 0x3e)
        actor = (Actor*)refr;
    if (!actor)
        return true;
    if (!parsedRef) {
        if (!parsedHandle) {
            Actor_AttackAlarm_82e70(actor, (Actor*)g_pPlayer, 0);
            if (((actor->boolBits >> 30) & 1) == 0) {
                AIProcess_EnterCombat(actor->currentProcess, actor, (Actor*)g_pPlayer, 0);
            }
            return true;
        }
    } else if ((char*)parsedRef != (char*)g_pPlayer) {
        Actor_AttackAlarm_82e70(parsedRef, (Actor*)g_pPlayer, 0);
        if (((parsedRef->boolBits >> 30) & 1) == 0) {
            AIProcess_EnterCombat(parsedRef->currentProcess, parsedRef, (Actor*)g_pPlayer, 0);
        }
        return true;
    } else if (!parsedHandle) {
        return true;
    }

    unsigned handleTmp;  // src: GUESS (medium)
    // Resolve the handle to a pointer-handle result before dereferencing it.
    unsigned* resolvedHandle = ProcessLists_pInstance->GetActorRefInHigh(&handleTmp, parsedHandle, true, true);  // src: GUESS (medium)
    RefGuard g;
    BSPointerHandleManagerInterface_GetSmartPointer_676c0(resolvedHandle, &g.p);
    Actor* targetActor = (Actor*)(g.p);  // src: GUESS (medium)
    if (targetActor) {
        Actor_AttackAlarm_82e70(targetActor, (Actor*)g_pPlayer, 0);
        if (((targetActor->boolBits >> 30) & 1) == 0) {
            AIProcess_EnterCombat((AIProcess*)(*(long long*)&targetActor->currentProcess), targetActor, (Actor*)g_pPlayer, 0);
        }
    }
    return true;
}
