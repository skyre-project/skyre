// name: SetLocationCleared_Execute  // src: EXE (script command table entry 142083900 "SetLocationCleared": its execute function)
// sub_140366fd0: calls sub_140344ca0 with out-pointers for v9/flag; on success calls sub_140299c40(v9, flag!=0) and returns 1, else 0.
#include "types/TESForm.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
struct TESForm;

extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" void BGSLocation_SetLocationCleared(TESForm* p, bool b);  // 140299c40

// Wrapper: parse script parameters, then hand the parsed result to sub_140299c40.
extern "C" char sub_140366fd0(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* extra0 /* src: GUESS (low) */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* unusedArg /* src: GUESS (low) */, int* auiOffset /* name src: FO4_PDB */) {
    TESForm* plocation /* name src: FO4_PDB */ = 0;  // name was: out (GUESS medium)
    int flag = 0;  // src: GUESS (medium)
    if (!Script_ParseParameters((char*)apParameters, (char*)apCompiledParams, (unsigned*)auiOffset, extra0, (long long)apContainer, apScript, (long long)apScriptLocals, &plocation, &flag))
        return 0;
    BGSLocation_SetLocationCleared(plocation, flag != 0);
    return 1;
}
