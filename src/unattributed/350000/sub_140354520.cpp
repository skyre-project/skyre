// name: GetStageDone_Execute  // src: EXE (script command table entry 14207fd00 "GetStageDone": its execute function)
// sub_140354520: call sub_140344ca0 with two out-slots; on success tail-call sub_140332360(a3, v10, off, a7).
#include "types/TESQuest.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/Actor.h"
#include "types/TESObjectREFR.h"
extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" char GetStageDone_Condition(Actor* a, long long b, int c, long long* d);  // 140332360

extern "C" char sub_140354520(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */ /* src: GUESS (low) */, Script* apScript /* name src: FO4_PDB */ /* src: GUESS (low) */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, int* auiOffset /* name src: FO4_PDB */) {
    TESQuest* /* src: FO4_PDB */ pQuest /* name src: FO4_PDB */ = 0;  // name was: payload (GUESS medium)
    int off = 0;  // src: GUESS (medium)
    bool result = Script_ParseParameters((char*)apParameters, (char*)apCompiledParams, (unsigned*)auiOffset, apRefObject, (long long)apContainer, apScript, (long long)apScriptLocals, &pQuest, &off);
    // Only forward to the stage lookup when parsing succeeded.
    if (result)
        return GetStageDone_Condition((Actor*)apRefObject, (long long)pQuest, off, (long long*)afReturnValue);
    return result;
}
