// name: GoToJail_Execute  // src: EXE (script command table entry 142088590 "GoToJail": its execute function)
// sub_1403680e0: conditional dispatch on obj type 0x3e via sub_140344ca0 / sub_14067ea40, then vtable call on global; returns 1.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESObjectREFR.h"
#include "types/PlayerCharacter.h"
#include "types/TESForm.h"
#include "types/TESFaction.h"
#include "global_names.h"  // global names
struct Actor;
struct TESFaction;
extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" TESFaction* Actor_GetCrimeTrackingFaction(Actor* self);  // 14067ea40
extern "C" PlayerCharacter* DAT_143230778;

extern "C" char sub_1403680e0(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* obj, TESObjectREFR* secondRef /* src: GUESS (medium) */, Script* script /* src: GUESS (low) */, ScriptLocals* ctx /* src: GUESS (low) */, double* a7, int* off /* src: GUESS (low) */) {
    if (!obj)
        return 1;
    TESForm* actorForm = 0;  // src: GUESS (medium) -- form that passed the 0x3e type check
    if (obj->formType == 0x3e)
        actorForm = obj;
    if (!actorForm)
        return 1;
    TESFaction* paramObj = 0;  // src: GUESS (low) -- out value of script param parsing [retyped paramObj -> TESFaction: GUESS (confidence: low), read off the code]
    int flag50 = 0;  // src: GUESS (low)
    int flag80 = 0;  // src: GUESS (low)
    Script_ParseParameters((char*)self, (char*)data, (unsigned*)off, obj, (long long)secondRef, script, (long long)ctx, &paramObj, &flag50, &flag80);
    TESFaction* target = paramObj;  // src: GUESS (low)
    if (!target) {
        target = Actor_GetCrimeTrackingFaction((Actor*)actorForm);
        paramObj = target;
    }
    PlayerCharacter* mgr = g_pPlayer;  // src: GUESS (low) -- global manager dispatched through its vtable
    mgr->GoToPrison(target, flag50 == 0, flag80 == 0);
    return 1;
}
