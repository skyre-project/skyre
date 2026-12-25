// name: GetPermanentActorValue_Execute  // src: EXE (script command table entry 1420884f0 "GetPermanentActorValue": its execute function)
// sub_14034e4e0: call sub_140344ca0 with v10 out-slot; on success forward v10[0] to sub_140330a00.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
struct TESObjectREFR;
// Opaque_140330a00_unusedArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140330a00_unusedArg;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" char GetPermanentActorValue_Condition(TESObjectREFR* a, int b, Opaque_140330a00_unusedArg* c, double* d);

extern "C" char sub_14034e4e0(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, unsigned* auiOffset /* name src: FO4_PDB */) {
    unsigned parsedOut[6];  // src: GUESS (medium) out-slot for Script::ParseParameters
    parsedOut[0] = 0;
    bool parsed = Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, parsedOut);  // src: GUESS (high)
    if (parsed)
        return GetPermanentActorValue_Condition(apRefObject, parsedOut[0], 0, afReturnValue);
    return parsed;
}
