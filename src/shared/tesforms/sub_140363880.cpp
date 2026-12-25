// name: GetInZone_Execute  // src: EXE (script command table entry 1420875a0 "GetInZone": its execute function)
// sub_140363880: call sub_140344ca0; if true, tail-forward v10[0] to sub_140330060.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include "script_parse.h"  // ScriptParseSlots: out-slot block of Script::ParseParameters callers
struct BGSEncounterZone;
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" char GetInZone_Condition(TESObjectREFR* a, BGSEncounterZone* b, void* c, void* d);  // 140330060

extern "C" char sub_140363880(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, unsigned* auiOffset /* name src: FO4_PDB */) {
    ScriptParseSlots parsed;  // src: GUESS (medium) (parse output: [0] is the result value)
    parsed.slot[0] = 0;
    // Script::ParseParameters fills parsed[]; the forward below only runs when it succeeds
    char parseOk = Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, &parsed);  // src: GUESS (medium)
    if (parseOk)
        return GetInZone_Condition(apRefObject, (BGSEncounterZone*)parsed.slot[0], 0, afReturnValue);  // forward parsed value on success
    return parseOk;  // src: GUESS (low)
}
