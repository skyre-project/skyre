// name: GetPCExpelled_Execute  // src: EXE (script command table entry 1420826e0 "GetPCExpelled": its execute function)
// sub_14035ab40: forwards to sub_140344ca0 (Script::ParseParameters); on success calls sub_140336950 (Script_GetPCExpelledConditionFunction) and returns 1.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
struct TESObjectREFR;

extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" void Script_GetPCExpelledConditionFunction(TESObjectREFR* a1, long long a2, void*, long long* a4);  // 140336950

extern "C" char sub_14035ab40(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */ /* src: GUESS (low) */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, unsigned* auiOffset /* name src: FO4_PDB */) {
    long long parsedArgs[3];  // src: GUESS (medium)
    parsedArgs[0] = 0;
    char parsed = Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, parsedArgs);  // src: GUESS (medium)
    if (parsed) {
        Script_GetPCExpelledConditionFunction(apRefObject, parsedArgs[0], 0, (long long*)afReturnValue);
        return 1;
    }
    return parsed;  // src: GUESS (low)
}
