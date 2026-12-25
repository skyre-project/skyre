// name: GetCrimeGoldNonviolent_Execute  // src: EXE (script command table entry 142086010 "GetCrimeGoldNonviolent": its execute function)
// sub_140368300: if a3 is null return 1; else run sub_140344ca0 into a local, then return sub_14033cc60(a3, local, 0, a7).
#include "types/TESFaction.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESObjectREFR.h"
#include "types/SCRIPT_PARAMETER.h"
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" char GetCrimeGoldNonviolent_Condition(TESObjectREFR* a, long long b, unsigned c, double* d);  // 14033cc60

extern "C" char sub_140368300(SCRIPT_PARAMETER* self /* src: GUESS (low) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (low) */, TESObjectREFR* faction /* src: GUESS (medium) */, TESObjectREFR* extra /* src: GUESS (low) */, Script* scriptText /* src: GUESS (low) */, ScriptLocals* ctx /* src: GUESS (low) */, double* crimeGold /* src: GUESS (medium) */, int* offset /* src: GUESS (medium) */) {
    // a null faction means there is nothing to evaluate
    if (!faction)
        return 1;
    TESFaction* /* src: FO4_PDB */ pfaction /* name src: FO4_PDB */ = 0;
    Script_ParseParameters(self, (char*)data, offset, faction, extra, scriptText, ctx, &pfaction);
    return GetCrimeGoldNonviolent_Condition(faction, (long long)pfaction, 0, crimeGold);
}
