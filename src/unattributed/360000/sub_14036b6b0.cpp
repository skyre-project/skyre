// name: IsLinkedTo_Execute  // src: EXE (script command table entry 14208b5b0 "IsLinkedTo": its execute function)
// Dispatch helper: calls sub_140344ca0 and, on success, tail-calls sub_14033ad00 with the out value.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/Actor.h"
#include "types/TESObjectREFR.h"
#include <windows.h>

extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" char IsLinkedTo_Condition(Actor* a, long long b, long long c, void* d);  // 14033ad00

extern "C" char sub_14036b6b0(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, unsigned* auiOffset /* name src: FO4_PDB */) {
    long long outValues[2];  // src: GUESS (low) two-slot out buffer filled by the parser
    outValues[1] = 0;
    outValues[0] = 0;
    char parsed = Script_ParseParameters((char*)apParameters, (char*)apCompiledParams, auiOffset, apRefObject, (long long)apContainer, apScript, (long long)apScriptLocals, &outValues[1], &outValues[0]);  // src: GUESS (medium)
    if (!parsed)
        return parsed;  // src: GUESS (low)
    return IsLinkedTo_Condition((Actor*)apRefObject, outValues[1], outValues[0], afReturnValue);  // TESObjectREFR::IsLinkedTo
}
