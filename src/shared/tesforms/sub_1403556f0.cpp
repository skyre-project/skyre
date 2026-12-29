// name: GetFactionRank_Execute  // src: EXE (script command table entry 142080160 "GetFactionRank": its execute function)
// sub_1403556f0: forwards args to sub_140344ca0 with a local out-slot; if it returns true, calls sub_140334210 with the slot value.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include "script_parse.h"  // ScriptParseSlots: out-slot block of Script::ParseParameters callers
struct TESFaction;
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" char GetFactionRank_Condition(TESObjectREFR* self, TESFaction* faction, void* a3, void* outRank);  // 140334210

extern "C" char sub_1403556f0(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */ /* src: GUESS (low) */, Script* apScript /* name src: FO4_PDB */ /* src: GUESS (low) */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */ /* src: GUESS (low) */, double* afReturnValue /* name src: FO4_PDB */, int* auiOffset /* name src: FO4_PDB */) {
    ScriptParseSlots slot;  // src: GUESS (medium) out-slot filled by the parser
    slot.slot[0] = 0;
    char parsed = Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, slot.slot);  // src: GUESS (medium) parsed flag
    if (parsed)
        return GetFactionRank_Condition(apRefObject, (TESFaction*)slot.slot[0], 0, afReturnValue);  // FactionRankCheck on the parsed slot value
    return parsed;  // src: GUESS (low)
}
