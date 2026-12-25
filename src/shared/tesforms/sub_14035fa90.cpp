// name: SendTrespassAlarm_Execute  // src: EXE (script command table entry 142085750 "SendTrespassAlarm": its execute function)
// sub_14035fa90: calls sub_140344ca0; on success RTTI-casts a3 to Actor and calls sub_140683c70 with the out-slot value, returns 1.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include "global_names.h"  // global names
struct Actor;
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" void Actor_TrespassAlarm(Actor* actor, TESObjectREFR* target, void* victim, int crimeId);  // 140683c70
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" char DAT_1420de278[];
extern "C" char DAT_1420df628[];

extern "C" char sub_14035fa90(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* ctx /* src: GUESS (medium) */, unsigned* auiOffset /* name src: FO4_PDB */) {
    long long actorOut[1];  // src: GUESS (medium) out-slot filled by sub_140344ca0
    actorOut[0] = 0;
    char ok = Script_ParseParameters(apParameters, (char*)data, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, actorOut);  // src: GUESS (low)
    if (ok) {
        Actor* target = (Actor*)RTDynamicCast_a97da(apRefObject, 0, TESObjectREFR_TypeDescriptor, Actor_TypeDescriptor, 0);  // src: GUESS (medium) RTTI cast to Actor
        if (actorOut[0]) {
            if (target)
                Actor_TrespassAlarm((Actor*)actorOut[0], target, target->data.objectReference, -1);
        }
        return 1;
    }
    return ok;  // src: GUESS (low)
}
