// name: SetPlayerAIDriven_Execute  // src: EXE (script command table entry 142087500 "SetPlayerAIDriven": its execute function)
// sub_14036a4f0: forwards 8 args to sub_140344ca0; on success notifies global via sub_1407559f0 (flag = out[0]) and returns true.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/PlayerCharacter.h"
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" PlayerCharacter* DAT_143230778;

extern "C" bool sub_14036a4f0(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* argA /* src: GUESS (low) */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* unusedArg7 /* src: GUESS (low) */, unsigned* auiOffset /* name src: FO4_PDB */) {
    unsigned outFlags[6];  // src: GUESS (medium) out-param block, flag at [0]
    outFlags[0] = 0;
    bool parsed = Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, argA, apContainer, apScript, apScriptLocals, outFlags);  // src: GUESS (medium)
    if (parsed) {
        if (outFlags[0]) {
            g_pPlayer->SetAIDriven(1);
        } else {
            g_pPlayer->SetAIDriven(0);
        }
        return true;
    }
    return parsed;  // src: GUESS (low)
}
