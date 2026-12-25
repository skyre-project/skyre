// name: IsPlayerActionActive_Execute  // src: EXE (script command table entry 142085d90 "IsPlayerActionActive": its execute function)
// sub_14035fea0: zero v10[0], call sub_140344ca0 (&v10 as 8th arg); if true, return sub_140338880(a3, v10[0], 0, a7).
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" char IsPlayerActionActive_Condition(TESObjectREFR* a1, int a2, int a3, double* a4);  // 140338880

// Script::ParseParameters wrapper: parses the script arguments and forwards the first parsed value.
extern "C" char sub_14035fea0(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, int* auiOffset /* name src: FO4_PDB */) {
    int parsed_args[6];  // src: GUESS (medium)
    parsed_args[0] = 0;
    char ok = Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, parsed_args);  // src: GUESS (low)
    if (ok)
        return IsPlayerActionActive_Condition(apRefObject, parsed_args[0], 0, afReturnValue);
    return ok;  // src: GUESS (low)
}
