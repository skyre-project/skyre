// name: GetIsReference_Execute  // src: EXE (script command table entry 142081510 "GetIsReference": its execute function)
// sub_140355670: zero local, call sub_140344ca0 with 8 args; on success tail-call sub_140334180(a3, v10[0], 0, a7)
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include "script_parse.h"  // ScriptParseSlots: out-slot block of Script::ParseParameters callers
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" char GetIsReference_Condition(TESObjectREFR* self, TESObjectREFR* candidate, void* a3, void* outBits);  // 140334180

extern "C" char sub_140355670(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */ /* src: GUESS (low) */, TESObjectREFR* apContainer /* name src: FO4_PDB */ /* src: GUESS (low) */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, unsigned* auiOffset /* name src: FO4_PDB */) {
    ScriptParseSlots parsedValue;  // src: GUESS (medium)
    parsedValue.slot[0] = 0;
    // Parser fills parsedValue[0]; only forward it when parsing succeeded.
    char status = Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, parsedValue.slot);  // src: GUESS (medium)
    if (status)
        return GetIsReference_Condition(apRefObject, (TESObjectREFR*)parsedValue.slot[0], 0, afReturnValue);
    return status;  // src: GUESS (low)
}
