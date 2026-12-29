// name: SetFactionReaction_Execute  // src: EXE (script command table entry 142081f10 "SetFactionReaction": its execute function)
// sub_140355a40: wrapper around sub_140344ca0 that zeroes *a7 on success and forwards out-values to sub_1403b4f20.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
struct TESFaction;
extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" long long TESFaction_SetFactionReaction(TESFaction* self, TESFaction* pFaction, int reaction);  // 1403b4f20

extern "C" char sub_140355a40(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* argA3 /* src: GUESS (low) */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, unsigned* auiOffset /* name src: FO4_PDB */) {
    long long outVals[2];  // src: GUESS (low) two out-values forwarded together
    unsigned outTag;  // src: GUESS (low) passed as the int argument to sub_1403b4f20
    outVals[0] = 0;
    outVals[1] = 0;
    outTag = 0;
    char parsed = Script_ParseParameters((char*)apParameters, (char*)apCompiledParams, auiOffset, argA3, (long long)apContainer, apScript, (long long)apScriptLocals, &outVals[0], &outVals[1], &outTag);  // src: GUESS (medium)
    if (parsed) {
        *afReturnValue = 0;
        // forward the out-values only when both are present
        if (outVals[1]) {
            if (outVals[0])
                TESFaction_SetFactionReaction((TESFaction*)outVals[0], (TESFaction*)outVals[1], outTag);
        }
        return 1;
    }
    return parsed;  // src: GUESS (low)
}
