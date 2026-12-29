// name: IsHostileToActor_Execute  // src: EXE (script command table entry 14208cb40 "IsHostileToActor": its execute function)
// sub_140354cd0: forward to sub_140344ca0 with a temp out-slot; if it succeeds, tail-call sub_1403333b0(a3, slot, 0, a7).
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
struct Actor;
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" char IsHostileToActor_Condition(TESObjectREFR* self, Actor* actorB, void* a3, void* outHostile);  // 1403333b0

extern "C" char sub_140354cd0(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */ /* src: GUESS (low) */, TESObjectREFR* apContainer /* name src: FO4_PDB */ /* src: GUESS (low) */, Script* apScript /* name src: FO4_PDB */ /* src: GUESS (low) */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */ /* src: GUESS (low) */, double* afReturnValue /* name src: FO4_PDB */ /* src: GUESS (low) */, unsigned* auiOffset /* name src: FO4_PDB */) {
    long long outSlot = 0;  // src: GUESS (medium) temp out-parameter for sub_140344ca0
    char result = Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, &outSlot);  // src: GUESS (medium)
    if (!result)
        return result;
    return IsHostileToActor_Condition(apRefObject, (Actor*)outSlot, 0, afReturnValue);
}
