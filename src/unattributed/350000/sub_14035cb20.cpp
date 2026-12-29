// name: SetUnconscious_Execute  // src: EXE (script command table entry 1420835e0 "SetUnconscious": its execute function)
// sub_14035cb20: script-call wrapper; invokes sub_140344ca0, then RTTI-casts a3 to Actor and runs the cleanup/update path.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include <windows.h>
#include "global_names.h"  // global names
struct TESObjectREFR;

extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" void Actor_ClearPath(Actor* self);  // 1406a61f0
extern "C" void AIProcess_SetIdleTimer(void* a, float b);  // 1406f5500
extern "C" void AIProcess_SetHigh_CurrentProcessIdle(void* a, void* b);  // 1406ff400
extern "C" void Actor_UpdateLifeState_87b10(Actor* a, bool b);  // 140687b10
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" char DAT_1420de278[];
extern "C" char DAT_1420df628[];
extern "C" float DAT_1417e2820;

extern "C" char sub_14035cb20(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* refr /* src: GUESS (medium) */, TESObjectREFR* secondRef /* src: GUESS (low) */, Script* scriptObj /* src: GUESS (low) */, ScriptLocals* ctx /* src: GUESS (low) */, double* unusedArg /* src: GUESS (low) */, int* off /* src: GUESS (medium) */) {
    int parsed[6];  // src: GUESS (low) parse output; [0] holds a success flag
    parsed[0] = 0;
    bool ok = Script_ParseParameters(self, (char*)data, off, refr, secondRef, scriptObj, ctx, parsed);  // src: GUESS (low)
    if (!ok)
        return ok;  // src: GUESS (low)
    if (refr) {
        Actor* actor = (Actor*)RTDynamicCast_a97da(refr, 0, TESObjectREFR_TypeDescriptor, Actor_TypeDescriptor, 0);  // src: GUESS (low)
        if (actor) {
            if (parsed[0]) {
                actor->StopCombat();
                if ((*(uint32_t*)&actor->actorState1 & 0x1e00000) != 0x600000) {
                    AIProcess* process = actor->currentProcess;  // src: GUESS (low)
                    if (process)
                        AIProcess_SetHigh_CurrentProcessIdle(process, 0);  // src: GUESS (low)
                }
                Actor_UpdateLifeState_87b10(actor, true);  // src: GUESS (low)
                Actor_ClearPath(actor);
                if (actor->currentProcess) {
                    AIProcess_SetIdleTimer(actor->currentProcess, kFloat_Neg1);  // src: GUESS (low)
                    return 1;
                }
            } else {
                if ((*(uint32_t*)&actor->actorState1 & 0x1e00000) == 0x600000) {
                    AIProcess* process = actor->currentProcess;  // src: GUESS (low)
                    if (process)
                        AIProcess_SetHigh_CurrentProcessIdle(process, 0);  // src: GUESS (low)
                }
                Actor_UpdateLifeState_87b10(actor, false);  // src: GUESS (low)
            }
        }
    }
    return 1;
}
