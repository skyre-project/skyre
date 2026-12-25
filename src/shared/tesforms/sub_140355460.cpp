// name: GetIsID_Execute  // src: EXE (script command table entry 142080110 "GetIsID": its execute function)
// sub_140355460: zero a 3-slot out-record, call sub_140344ca0 to fill it, and on success forward v10[0] to sub_140333dd0.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include "script_parse.h"  // ScriptParseSlots: out-slot block of Script::ParseParameters callers
struct TESObject;
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" char Script_GetIsIDConditionFunction(TESObjectREFR* a1, TESObject* a2, void* a3, void* a4);  // 140333dd0

extern "C" char sub_140355460(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, unsigned* auiOffset /* name src: FO4_PDB */) {
    ScriptParseSlots outRecord;  // src: GUESS (medium) (3-slot out-record filled by the parser)
    outRecord.slot[0] = 0;
    bool parsed = Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, outRecord.slot);  // src: GUESS (high)
    // on success, forward the owner and the parsed slot 0 (known as TESObjectREFR::IsReferenceOfBaseForm)
    if (parsed)
        return Script_GetIsIDConditionFunction(apRefObject, (TESObject*)outRecord.slot[0], 0, afReturnValue);
    return parsed;  // src: GUESS (low)
}
