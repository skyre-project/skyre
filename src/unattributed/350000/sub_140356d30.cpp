// name: GetPCMiscStat_Execute  // src: EXE (script command table entry 142084c10 "GetPCMiscStat": its execute function)
// sub_140356d30: forwards 8 args to sub_140344ca0; on success calls sub_1403380b0(a3, v10[0], 0, a7) and returns 1.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
struct TESObjectREFR;
// Opaque_1403380b0_unusedB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403380b0_unusedB;

extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" void GetPCMiscStat_Condition(TESObjectREFR* a, long long, Opaque_1403380b0_unusedB*, double* d);

extern "C" char sub_140356d30(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */ /* src: GUESS (low) */, TESObjectREFR* apContainer /* name src: FO4_PDB */ /* src: GUESS (low) */, Script* apScript /* name src: FO4_PDB */ /* src: GUESS (low) */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, int* auiOffset /* name src: FO4_PDB */) {
    char parsed;  // src: GUESS (medium)
    int parseOut[6];  // src: GUESS (medium)
    parseOut[0] = 0;
    // parse result is returned through parseOut[0] on success
    parsed = Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, parseOut);  // src: GUESS (low)
    if (parsed) {
        GetPCMiscStat_Condition(apRefObject, parseOut[0], 0, afReturnValue);
        return 1;
    }
    return parsed;  // src: GUESS (low)
}
