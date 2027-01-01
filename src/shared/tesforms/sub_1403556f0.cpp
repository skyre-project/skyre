// name: GetFactionRank_Execute  // src: EXE (script command table entry 142080160 "GetFactionRank": its execute function)
// sub_1403556f0: forwards args to sub_140344ca0 with a local out-slot; if it returns true, calls sub_140334210 with the slot value.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include "script_execute.h"
struct TESFaction;
struct TESObjectREFR;
extern "C" char GetFactionRank_Condition(TESObjectREFR* self, TESFaction* faction, void* a3, void* outRank);  // 140334210

extern "C" char sub_1403556f0(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */ /* src: GUESS (low) */, Script* apScript /* name src: FO4_PDB */ /* src: GUESS (low) */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */ /* src: GUESS (low) */, double* afReturnValue /* name src: FO4_PDB */, int* auiOffset /* name src: FO4_PDB */) {
    return script::ExecuteCondition(apParameters, apCompiledParams, apRefObject, apContainer, apScript, apScriptLocals, auiOffset,
                                    [&](long long value) { return GetFactionRank_Condition(apRefObject, (TESFaction*)value, 0, afReturnValue); });
}
