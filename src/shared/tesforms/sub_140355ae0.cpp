// name: ModFactionReaction_Execute  // src: EXE (script command table entry 142081f60 "ModFactionReaction": its execute function)
// sub_140355ae0: cloned from sub_140355a40 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140355ae0: wrapper around sub_140344ca0 that zeroes *a7 on success and forwards out-values to sub_1403b4f60.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
struct TESFaction;
extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" long long TESFaction_ModFactionReaction(TESFaction* self, TESFaction* pFaction, int reaction);  // 1403b4f60

extern "C" char sub_140355ae0(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */ /* src: GUESS (low) */, TESObjectREFR* apContainer /* name src: FO4_PDB */ /* src: GUESS (low) */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, unsigned* auiOffset /* name src: FO4_PDB */) {
    long long outVals[2];  // src: GUESS (medium)
    unsigned outTag;  // src: GUESS (low)
    outVals[0] = 0;
    outVals[1] = 0;
    outTag = 0;
    char parsed = Script_ParseParameters((char*)apParameters, (char*)apCompiledParams, auiOffset, apRefObject, (long long)apContainer, apScript, (long long)apScriptLocals, &outVals[0], &outVals[1], &outTag);  // src: GUESS (medium)
    if (parsed) {
        // Success: clear the caller's flag, then forward the out-values if both are set.
        *afReturnValue = 0;
        if (outVals[1]) {
            if (outVals[0])
                TESFaction_ModFactionReaction((TESFaction*)outVals[0], (TESFaction*)outVals[1], outTag);
        }
        return 1;
    }
    return parsed;  // src: GUESS (low)
}
