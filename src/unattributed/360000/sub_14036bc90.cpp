// name: HasAssociationTypeAny_Execute  // src: EXE (script command table entry 14208ab60 "HasAssociationTypeAny": its execute function)
// Parses the parameters; only on success is the parsed value passed to Actor::HasAssociationType.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" char HasAssociationTypeAny_Condition(TESObjectREFR* a, long long b, unsigned c, void* d);  // 14033b370

extern "C" char sub_14036bc90(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, unsigned* auiOffset /* name src: FO4_PDB */) {
    long long outValue[1];  // src: GUESS (medium) // parser writes the parsed value here
    outValue[0] = 0;
    char ok = Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, &outValue);  // src: GUESS (low)
    if (!ok)
        return ok;
    return HasAssociationTypeAny_Condition(apRefObject, outValue[0], 0, afReturnValue);  // src: GUESS (low)
}
