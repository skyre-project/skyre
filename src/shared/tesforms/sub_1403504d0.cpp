// name: GetStartingAngle_Execute  // src: EXE (script command table entry 14207ee00 "GetStartingAngle": its execute function)
// sub_1403504d0: calls sub_140344ca0 with a 24-byte scratch; on success forwards v10[0] to sub_140330690.
#include "types/SCRIPT_PARAMETER.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESObjectREFR.h"
struct TESObjectREFR;
// Opaque_140330690_unused: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140330690_unused;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" char GetStartingAngle_Condition(TESObjectREFR* a, long long b, Opaque_140330690_unused* c, double* d);

extern "C" char sub_1403504d0(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */ /* src: GUESS (low) */, Script* apScript /* name src: FO4_PDB */ /* src: GUESS (low) */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, int* auiOffset /* name src: FO4_PDB */) {
    char parsedBytes[24];  // src: GUESS (medium)
    char ok = Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, parsedBytes);  // src: GUESS (low)
    // Only forward the first parsed byte when parsing succeeded.
    if (ok)
        return GetStartingAngle_Condition(apRefObject, parsedBytes[0], 0, afReturnValue);
    return ok;  // src: GUESS (low)
}
