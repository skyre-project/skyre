// name: IsInSameCurrentLocAsRef_Execute  // src: EXE (script command table entry 14208a700 "IsInSameCurrentLocAsRef": its execute function)
// sub_14036b520: cloned from sub_1403549a0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_14036b520: zeroes two stack slots, calls sub_140344ca0 with their addresses as trailing args; on success forwards to sub_14033aa60.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" char IsInSameCurrentLocAsRef_Condition(TESObjectREFR* a1, char* a2, char* a3, long long* outValue);  // 14033aa60

// Script::ParseParameters wrapper: the two out-slots receive the parsed values.
extern "C" char sub_14036b520(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, unsigned* auiOffset /* name src: FO4_PDB */) {
    TESObjectREFR* /* src: FO4_PDB */ pcompref /* name src: FO4_PDB */ = 0;  // name was: argA (GUESS low)
    long long argB = 0;  // src: GUESS (low)
    bool parsed = Script_ParseParameters((char*)apParameters, (char*)apCompiledParams, auiOffset, apRefObject, (long long)apContainer, apScript, (long long)apScriptLocals, (long long)&pcompref, (long long)&argB);  // src: GUESS (medium)
    if (!parsed)
        return parsed;  // src: GUESS (low)
    return IsInSameCurrentLocAsRef_Condition(apRefObject, (char*)pcompref, (char*)argB, (long long*)afReturnValue);
}
