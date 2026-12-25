// name: GetInCell_Execute  // src: EXE (script command table entry 14207ff80 "GetInCell": its execute function)
// sub_140354d50: call sub_140344ca0 with a stack-local out-slot; on success tail-call sub_1403334e0(a3, slot, 0, a7).
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/Actor.h"
#include "types/TESObjectREFR.h"
#include "script_parse.h"  // ScriptParseSlots: out-slot block of Script::ParseParameters callers
struct TESObjectCELL;
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" char Script_GetInCellConditionFunction(TESObjectREFR* a, TESObjectCELL* b, TESObjectREFR*, void* d);  // 1403334e0

extern "C" char sub_140354d50(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, int* auiOffset /* name src: FO4_PDB */) {
    char ok;  // src: GUESS (high)
    ScriptParseSlots outSlot;  // src: GUESS (medium)
    outSlot.slot[0] = 0;
    // ParseParameters writes the result into outSlot; only continue on success.
    ok = Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, outSlot.slot);  // src: GUESS (low)
    if (ok)
        return Script_GetInCellConditionFunction(apRefObject, (TESObjectCELL*)outSlot.slot[0], 0, afReturnValue);
    return ok;  // src: GUESS (low)
}
