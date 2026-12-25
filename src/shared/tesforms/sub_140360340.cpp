// name: SetEnemy_Execute  // src: EXE (script command table entry 142081010 "SetEnemy": its execute function)
// sub_140360340: calls sub_140344ca0 with out-params; on success clears *a7 and, if both results are non-null, calls sub_1403b4f90 twice and sub_140786610.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include "types/TESFaction.h"
#include "global_names.h"  // global names
struct ProcessLists;
struct TESFaction;
extern "C" long long DAT_14219e570;
extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" long long TESFaction_SetFactionFightReaction(TESFaction*, TESFaction*, int);  // 1403b4f90
extern "C" void ProcessLists_ClearCachedFactionFightReactions(ProcessLists*);  // 140786610

extern "C" bool sub_140360340(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* extraA /* src: GUESS (low) */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, int* auiOffset /* name src: FO4_PDB */) {
    TESFaction* pFaction /* name src: FO4_PDB */ = 0;  // name was: out1 (GUESS low) (first out-param from sub_140344ca0) [retyped out1 -> TESFaction: GUESS (confidence: low), read off the code]
    long long out2 = 0;  // src: GUESS (low) (second out-param from sub_140344ca0)
    int flag0 = 0;  // src: GUESS (low) (out-param, compared to 0)
    int flag1 = 0;  // src: GUESS (low) (out-param, compared to 0)
    bool ok = Script_ParseParameters((char*)apParameters, (char*)apCompiledParams, (unsigned*)auiOffset, extraA, (long long)apContainer, apScript, (long long)apScriptLocals, &pFaction, &out2, &flag0, &flag1);  // src: GUESS (low)
    if (ok) {
        TESFaction* second = (TESFaction*)out2;  // src: GUESS (medium) (copy of out2 for the null check)
        *afReturnValue = 0;
        if (second) {
            if (pFaction) {
                pFaction->SetFactionFightReaction(second, flag0 == 0);
                TESFaction_SetFactionFightReaction((TESFaction*)out2, pFaction, flag1 == 0);
                ProcessLists_ClearCachedFactionFightReactions((ProcessLists*)ProcessLists_pInstance);
            }
        }
        return true;
    }
    return ok;  // src: GUESS (low)
}
