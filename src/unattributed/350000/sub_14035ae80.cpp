// name: GetPCFactionAttack_Execute  // src: EXE (script command table entry 1420828c0 "GetPCFactionAttack": its execute function)
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" void GetPCFactionAttack_Condition(TESObjectREFR* a, long long b, long long, void* d);  // 140336b00

extern "C" char sub_14035ae80(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, unsigned* auiOffset /* name src: FO4_PDB */) {
    long long value[3];  // src: GUESS (medium) (out slot filled by ParseParameters)
    char parsed;  // src: GUESS (high) (return value of ParseParameters)
    value[0] = 0;
    parsed = Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, value);  // src: GUESS (low)
    if (parsed) {
        GetPCFactionAttack_Condition(apRefObject, value[0], 0, afReturnValue);
        return 1;
    }
    return parsed;  // src: GUESS (low)
}
