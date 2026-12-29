// name: GetIsClass_Execute  // src: EXE (script command table entry 14207ffd0 "GetIsClass": its execute function)
// sub_140354fe0: calls sub_140344ca0 with a local out-slot; on success tail-calls sub_1403336f0 with the slot value.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include "script_parse.h"  // ScriptParseSlots: out-slot block of Script::ParseParameters callers
struct TESClass;
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" char GetIsClass_Condition(TESObjectREFR* self, TESClass* a2, void* a3, void* outValue);  // 1403336f0

extern "C" char sub_140354fe0(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */ /* src: GUESS (low) */, TESObjectREFR* apContainer /* name src: FO4_PDB */ /* src: GUESS (low) */, Script* apScript /* name src: FO4_PDB */ /* src: GUESS (low) */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */ /* src: GUESS (low) */, double* afReturnValue /* name src: FO4_PDB */, int* auiOffset /* name src: FO4_PDB */) {
    ScriptParseSlots outSlots;  // src: GUESS (low) out-slot for ParseParameters
    outSlots.slot[0] = 0;
    char parseResult = Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, outSlots.slot);  // src: GUESS (medium)
    if (parseResult)
        return GetIsClass_Condition(apRefObject, (TESClass*)outSlots.slot[0], 0, afReturnValue);
    return parseResult;  // src: GUESS (low)
}
