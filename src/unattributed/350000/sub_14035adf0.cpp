// name: SetPCEnemyofFaction_Execute  // src: EXE (script command table entry 142082870 "SetPCEnemyofFaction": its execute function)
// sub_14035adf0: forwards args to sub_140344ca0; on success calls sub_1403b4b40(str, flag) and returns 1. (src: GUESS (low))
#include "types/TESFaction.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" void TESFaction_SetPCAnEnemy(TESFaction* s, char on);  // 1403b4b40

extern "C" char sub_14035adf0(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* extra3 /* src: GUESS (low) */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */ /* src: GUESS (low) */, unsigned* auiOffset /* name src: FO4_PDB */) {
    TESFaction* pfaction /* name src: FO4_PDB */ = 0;  // name was: name (GUESS medium) (out-string filled by callee)
    int flag = 0;  // src: GUESS (medium) (out-flag filled by callee)
    char success = Script_ParseParameters((char*)apParameters, (char*)apCompiledParams, auiOffset, extra3, (long long)apContainer, apScript, (long long)apScriptLocals, &pfaction, &flag);  // src: GUESS (medium) (return of parse call)
    if (success) {
        if (flag) {
            TESFaction_SetPCAnEnemy(pfaction, 1);
        } else {
            TESFaction_SetPCAnEnemy(pfaction, 0);
        }
        return 1;
    }
    return success;  // src: GUESS (low)
}
