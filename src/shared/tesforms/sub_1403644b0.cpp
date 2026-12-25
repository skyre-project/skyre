// name: GetThreatRatio_Execute  // src: EXE (script command table entry 142087fa0 "GetThreatRatio": its execute function)
// Wrapper: zero v10[0], call sub_140344ca0 with &v10 as vararg; if it succeeds, forward v10[0] to sub_14032fdf0.
#include "types/TESObjectREFR.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "script_parse.h"  // ScriptParseSlots: out-slot block of Script::ParseParameters callers
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0

extern "C" char sub_1403644b0(
    SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, /* src: GUESS (medium) parameter block passed to Script::ParseParameters */
    char* data, /* src: GUESS (medium) */
    TESObjectREFR* apRefObject /* name src: FO4_PDB */, /* src: GUESS (low) forwarded as the target of the threat ratio call */
    TESObjectREFR* apContainer /* name src: FO4_PDB */, /* src: GUESS (low) */
    Script* apScript /* name src: FO4_PDB */, /* src: GUESS (medium) */
    long long apScriptLocals /* name src: FO4_PDB */, /* src: GUESS (medium) */
    double* afReturnValue /* name src: FO4_PDB */, /* src: GUESS (medium) receives the computed ratio */
    unsigned* auiOffset /* name src: FO4_PDB */
) {
    ScriptParseSlots parsed;  // src: GUESS (medium) ParseParameters output slot
    parsed.slot[0] = 0;
    // Only forward the parsed value when parsing succeeded.
    char ok = Script_ParseParameters(apParameters, data, auiOffset, apRefObject, apContainer, apScript, (void*)apScriptLocals, parsed.slot);  // src: GUESS (low) [retyped extra -> TESObjectREFR: GUESS (confidence: low), read off the code]
    if (ok)
        return Script::GetThreatRatioConditionFunction(apRefObject, (Actor*)parsed.slot[0], 0, afReturnValue);
    return ok;  // src: GUESS (low)
}
