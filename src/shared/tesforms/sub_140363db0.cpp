// name: IsPlayerGrabbedRef_Execute  // src: EXE (script command table entry 142087b40 "IsPlayerGrabbedRef": its execute function)
// sub_140363db0: zero a local slot, call sub_140344ca0 with it as vararg; on success call sub_14032ffc0(a3, slot, 0, a7).
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include "script_execute.h"
struct TESObjectREFR;
// Opaque_14032ffc0_unused3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14032ffc0_unused3;
extern "C" char IsPlayerGrabbedRef_Condition(TESObjectREFR* a1, void* expected, void* a3, void* outFlag);

// Parses script parameters; the parsed slot is passed on only when parsing succeeds.
extern "C" char sub_140363db0(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */ /* src: GUESS (low) */, TESObjectREFR* apContainer /* name src: FO4_PDB */ /* src: GUESS (low) */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, int* auiOffset /* name src: FO4_PDB */) {
    return script::ExecuteCondition(apParameters, apCompiledParams, apRefObject, apContainer, apScript, apScriptLocals, auiOffset,
                                    [&](long long value) { return IsPlayerGrabbedRef_Condition(apRefObject, (void*)value, 0, afReturnValue); });
}
