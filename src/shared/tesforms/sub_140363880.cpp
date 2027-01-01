// name: GetInZone_Execute  // src: EXE (script command table entry 1420875a0 "GetInZone": its execute function)
// sub_140363880: call sub_140344ca0; if true, tail-forward v10[0] to sub_140330060.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include "script_execute.h"
struct BGSEncounterZone;
struct TESObjectREFR;
extern "C" char GetInZone_Condition(TESObjectREFR* a, BGSEncounterZone* b, void* c, void* d);  // 140330060

extern "C" char sub_140363880(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, unsigned* auiOffset /* name src: FO4_PDB */) {
    return script::ExecuteCondition(apParameters, apCompiledParams, apRefObject, apContainer, apScript, apScriptLocals, auiOffset,
                                    [&](long long value) { return GetInZone_Condition(apRefObject, (BGSEncounterZone*)value, 0, afReturnValue); });
}
