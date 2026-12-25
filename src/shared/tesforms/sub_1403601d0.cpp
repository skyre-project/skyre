// name: HasPerk_Execute  // src: EXE (script command table entry 142087690 "HasPerk": its execute function)
// sub_1403601d0: calls sub_140344ca0 with a local out-slot; on success tail-calls sub_1403394e0.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/Actor.h"
#include "types/TESObjectREFR.h"
#include "script_parse.h"  // ScriptParseSlots: out-slot block of Script::ParseParameters callers
struct BGSPerk;
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" char Script_HasPerkConditionFunction(TESObjectREFR* a1, BGSPerk* a2, void* a3, void* a4);  // 1403394e0

extern "C" char sub_1403601d0(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, unsigned* auiOffset /* name src: FO4_PDB */) {
    ScriptParseSlots parsed;  // src: GUESS (medium) out-slot filled by sub_140344ca0
    char result;  // src: GUESS (high) parse success flag
    parsed.slot[0] = 0;
    result = Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, parsed.slot);
    // Only dispatch the second routine when the parse succeeded.
    if (result)
        return Script_HasPerkConditionFunction(apRefObject, (BGSPerk*)parsed.slot[0], 0, afReturnValue);
    return result;
}
