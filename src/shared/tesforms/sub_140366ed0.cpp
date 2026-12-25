// name: IsLocAliasLoaded_Execute  // src: EXE (script command table entry 14208ae30 "IsLocAliasLoaded": its execute function)
// sub_140366ed0: calls sub_140344ca0 (variadic, out-param v10), then sub_14033bca0(a3, v10[0], 0, a7) on success, else returns 0.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include <stdint.h>
struct TESObjectREFR;
// Opaque_14033bca0_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033bca0_a3;

extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" char IsLocAliasLoaded_Condition(TESObjectREFR* a, unsigned b, Opaque_14033bca0_a3* c, void* d);

extern "C" char sub_140366ed0(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */ /* src: GUESS (low) */, Script* apScript /* name src: FO4_PDB */ /* src: GUESS (low) */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, int* auiOffset /* name src: FO4_PDB */) {
    unsigned parsed[6];  // src: GUESS (medium) out-param array filled by the parser
    parsed[0] = 0xFFFFFFFFu;
    // Script::ParseParameters (sub_140344ca0) fills parsed[] with the parsed arguments
    if (Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScriptLocals, apScript /* ctx */, parsed))
        // GetLocationIsLoaded (sub_14033bca0) resolves the first parsed value
        return IsLocAliasLoaded_Condition(apRefObject, parsed[0], 0, afReturnValue);
    else
        return 0;
}
