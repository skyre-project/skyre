// name: GetInSameCell_Execute  // src: EXE (script command table entry 14207f490 "GetInSameCell": its execute function)
// sub_140354f60: calls sub_140344ca0 with an out-slot; on success tail-calls sub_140333650(a3, v10[0], 0, a7).
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include "script_parse.h"  // ScriptParseSlots: out-slot block of Script::ParseParameters callers
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0

extern "C" char sub_140354f60(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */ /* src: GUESS (low) */, TESObjectREFR* apContainer /* name src: FO4_PDB */ /* src: GUESS (low) */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, unsigned* auiOffset /* name src: FO4_PDB */) {
    ScriptParseSlots outSlots;  // src: GUESS (medium)
    outSlots.slot[0] = 0;
    char parsed = Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, outSlots.slot);  // src: GUESS (medium)
    // Only a successful parse reaches the GetInSameCell condition builder.
    if (parsed)
        return Script::GetInSameCellConditionFunction(apRefObject, (TESObjectREFR*)outSlots.slot[0], 0, afReturnValue);
    return parsed;  // src: GUESS (low)
}
