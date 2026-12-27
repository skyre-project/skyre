// name: HasSameEditorLocAsRef_Execute  // src: EXE (script command table entry 1420822d0 "HasSameEditorLocAsRef": its execute function)
// Dispatch: sub_140344ca0 gets two zeroed out-slots; on success forward to sub_14033a860.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" char HasSameEditorLocAsRef_Condition(TESObjectREFR* a, long long b, long long c, void* d);  // 14033a860

extern "C" char sub_14036b410(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */ /* src: GUESS (low) */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */ /* src: GUESS (low) */, double* afReturnValue /* name src: FO4_PDB */, unsigned* auiOffset /* name src: FO4_PDB */) {
    TESObjectREFR* /* src: FO4_PDB */ pcompref /* name src: FO4_PDB */ = 0;  // name was: outA (GUESS medium) first zeroed out-slot
    long long outB = 0;  // src: GUESS (medium) second zeroed out-slot
    char parsed = Script_ParseParameters((char*)apParameters, (char*)apCompiledParams, auiOffset, apRefObject, (long long)apContainer, apScript, (long long)apScriptLocals, &pcompref, &outB);  // src: GUESS (high) return value of parse
    if (!parsed)
        return parsed;  // src: GUESS (low)
    return HasSameEditorLocAsRef_Condition(apRefObject, (long long)pcompref, outB, afReturnValue);
}
