// name: GetIsCurrentWeather_Execute  // src: EXE (script command table entry 142081920 "GetIsCurrentWeather": its execute function)
// sub_140354b10: forward to sub_140344ca0 with a local out-slot; on success call sub_140332990(a3, v10[0], 0, a7).
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include "script_parse.h"  // ScriptParseSlots: out-slot block of Script::ParseParameters callers
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0

extern "C" char sub_140354b10(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, unsigned* auiOffset /* name src: FO4_PDB */) {
    ScriptParseSlots resultValue;  // src: GUESS (low) out-slot filled by the parser
    char succeeded;  // src: GUESS (medium) parser return value
    resultValue.slot[0] = 0;
    succeeded = Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, resultValue.slot);  // src: GUESS (low)
    if (succeeded)
        return Script::GetIsCurrentWeatherConditionFunction(apRefObject, (TESWeather*)resultValue.slot[0], 0, afReturnValue);
    return succeeded;  // src: GUESS (low)
}
