// name: GetIsCrimeFaction_Execute  // src: EXE (script command table entry 142081a10 "GetIsCrimeFaction": its execute function)
// sub_140368a40: calls sub_140344ca0 with a local out-slot; if it succeeds, forwards v10 to sub_14033dae0, else returns 1.
#include "types/TESFaction.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESObjectREFR.h"
#include "types/SCRIPT_PARAMETER.h"
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" char GetIsCrimeFaction_Condition(TESObjectREFR* form, TESFaction* a2, int a3, void* outValue);  // 14033dae0

extern "C" char sub_140368a40(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */ /* src: GUESS (low) */, TESObjectREFR* apContainer /* name src: FO4_PDB */ /* src: GUESS (low) */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, unsigned* auiOffset /* name src: FO4_PDB */) {
    TESFaction* parsedOut = 0;  // src: GUESS (low) out-slot filled by sub_140344ca0 [retyped parsedOut -> TESFaction: GUESS (confidence: low), read off the code]
    // sub_14033dae0 is the faction match check; it writes 1.0 to out when the faction matches.
    if (Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, &parsedOut))
        return GetIsCrimeFaction_Condition(apRefObject, parsedOut, 0, afReturnValue);
    return 1;
}
