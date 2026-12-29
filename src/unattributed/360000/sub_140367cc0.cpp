// name: GetCrimeGold_Execute  // src: EXE (script command table entry 142087a00 "GetCrimeGold": its execute function)
// sub_140367cc0: if a3 is null return 1; else call sub_140344ca0 to fill v10, then return sub_14033ca30(a3, v10, 0, a7).
#include "types/TESFaction.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/TESForm.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESObjectREFR.h"
#include "types/SCRIPT_PARAMETER.h"
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0

extern "C" char sub_140367cc0(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* target /* src: GUESS (low) */, TESObjectREFR* secondRef /* src: GUESS (medium) */, Script* scriptObj /* src: GUESS (medium) */, ScriptLocals* ctx /* src: GUESS (low) */, double* out /* src: GUESS (low) */, int* off /* src: GUESS (low) */) {
    if (!target)
        return 1;
    TESFaction* pfaction /* name src: FO4_PDB */ = 0;  // name was: parsed (GUESS low) filled by Script::ParseParameters [retyped parsed -> TESFaction: GUESS (confidence: low), read off the code]
    Script_ParseParameters(self, (char*)data, off, target, secondRef, scriptObj, ctx, &pfaction);
    return Script::GetCrimeGoldConditionFunction(target, pfaction, 0, out);
}
