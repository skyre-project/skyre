// name: IsInCriticalStage_Execute  // src: EXE (script command table entry 142088f90 "IsInCriticalStage": its execute function)
// sub_140365960: forwards to sub_140344ca0 with a local out-slot; on success tail-calls sub_14032fb10(a3, slot, 0, a7).
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
struct TESObjectREFR;
// Opaque_14032fb10_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14032fb10_ctx;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0

extern "C" char sub_140365960(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */ /* src: GUESS (low) */, Script* apScript /* name src: FO4_PDB */ /* src: GUESS (low) */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */ /* src: GUESS (low) */, double* afReturnValue /* name src: FO4_PDB */ /* src: GUESS (low) */, int* auiOffset /* name src: FO4_PDB */) {
    int outSlot = 0;  // src: GUESS (medium) out-slot filled by sub_140344ca0
    bool ok = Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, &outSlot);  // src: GUESS (medium)
    if (ok)
        return Script::IsInCritStageConditionFunction(apRefObject, outSlot, 0, afReturnValue);
    return ok;  // src: GUESS (low)
}
