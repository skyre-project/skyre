// name: GetCrimeGoldViolent_Execute  // src: EXE (script command table entry 142085fc0 "GetCrimeGoldViolent": its execute function)
// sub_140368280: null-check reference, call sub_140344ca0 to fill v10, then forward to sub_14033cbb0.
#include "types/TESFaction.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" char GetCrimeGoldViolent_Condition(TESObjectREFR*, long long, int, double*);  // 14033cbb0

extern "C" char sub_140368280(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* reference /* src: GUESS (low) */, TESObjectREFR* secondRef /* src: GUESS (low) */, Script* scriptObj /* src: GUESS (low) */, ScriptLocals* ctx /* src: GUESS (low) */, double* out /* src: GUESS (medium) */, int* off /* src: GUESS (medium) */) {
    TESFaction* /* src: FO4_PDB */ pfaction /* name src: FO4_PDB */;  // name was: parseResult (GUESS low)
    if (!reference)
        return 1;
    pfaction = 0;
    Script_ParseParameters(self, (char*)data, off, reference, secondRef, scriptObj, ctx, &pfaction);
    return GetCrimeGoldViolent_Condition(reference, (long long)pfaction, 0, out);
}
