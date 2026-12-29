// name: GetGlobalValue_Execute  // src: EXE (script command table entry 1420801b0 "GetGlobalValue": its execute function)
// sub_140355b80: forwards to sub_140344ca0 with a local out-slot; if it returns true, calls sub_1403342c0 with that slot.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/Actor.h"
#include "types/TESObjectREFR.h"
#include "types/TESGlobal.h"
struct TESGlobal;
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" char GetGlobalValue_Condition(TESObjectREFR* a1, TESGlobal* form, void* a3, void* outValue);  // 1403342c0

extern "C" char sub_140355b80(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, unsigned* auiOffset /* name src: FO4_PDB */) {
    TESGlobal* parsedValue = 0;  // src: GUESS (medium) out-slot filled by the parser [retyped parsedValue -> TESGlobal: GUESS (confidence: low), read off the code]
    char parseOk = Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, &parsedValue);  // src: GUESS (medium) parser success flag
    if (!parseOk)
        return parseOk;  // src: GUESS (low)
    return GetGlobalValue_Condition(apRefObject, parsedValue, 0, afReturnValue);
}
