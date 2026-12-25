// name: GetPCFactionMurder_Execute  // src: EXE (script command table entry 142082780 "GetPCFactionMurder": its execute function)
// sub_14035ac60: forwards to sub_140344ca0 (Script::ParseParameters) with a local out-slot; on success calls sub_1403369e0 (Script_GetPCFactionMurderConditionFunction) and returns 1.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" void Script_GetPCFactionMurderConditionFunction(TESObjectREFR*, long long, void*, void*);  // 1403369e0

extern "C" char sub_14035ac60(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */ /* src: GUESS (low) */, TESObjectREFR* apContainer /* name src: FO4_PDB */ /* src: GUESS (low) */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, int* auiOffset /* name src: FO4_PDB */) {
    char parsed;  // src: GUESS (medium)
    long long outSlot[3];  // src: GUESS (medium) out-slot passed to the parser
    outSlot[0] = 0;
    parsed = Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, outSlot);  // src: GUESS (low)
    if (parsed) {
        // parser succeeded: hand its result to the follow-up call
        Script_GetPCFactionMurderConditionFunction(apRefObject, outSlot[0], 0, afReturnValue);
        return 1;
    }
    return parsed;  // src: GUESS (low)
}
