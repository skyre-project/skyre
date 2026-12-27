// name: HasRefType_Execute  // src: EXE (script command table entry 1420899e0 "HasRefType": its execute function)
// sub_14036af90: calls sub_140344ca0 with a stack out-slot; on success forwards the slot value to sub_14033a230.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/Actor.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
#include "types/BGSLocationRefType.h"
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" char HasRefType_Condition(TESObjectREFR* a, BGSLocationRefType* b, int c, long long d);  // 14033a230

extern "C" char sub_14036af90(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */ /* src: GUESS (low) */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, unsigned* auiOffset /* name src: FO4_PDB */) {
    BGSLocationRefType* parsedValue = 0;  // src: GUESS (medium) out-slot filled by the parser
    bool parsed = Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, &parsedValue);  // src: GUESS (medium)
    // Only forward the parsed value when the parser reported success.
    if (!parsed)
        return parsed;  // src: GUESS (low)
    return HasRefType_Condition(apRefObject, parsedValue, 0, (long long)afReturnValue);
}
