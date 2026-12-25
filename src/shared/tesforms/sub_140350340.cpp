// name: GetStartingPos_Execute  // src: EXE (script command table entry 14207edb0 "GetStartingPos": its execute function)
// sub_140350340: forwards to sub_140344ca0; on success tail-calls sub_140330510 with v10[0].
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
struct TESObjectREFR;
// Opaque_140330510_unused: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140330510_unused;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" char GetStartingPos_Condition(TESObjectREFR* a, long long b, Opaque_140330510_unused* c, void* d);

extern "C" char sub_140350340(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, int* auiOffset /* name src: FO4_PDB */) {
    char parsed[24];  // src: GUESS (medium) output buffer filled by the parser
    char ok = Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, parsed);  // src: GUESS (medium)
    if (ok)
        return GetStartingPos_Condition(apRefObject, parsed[0], 0, afReturnValue);
    return ok;  // src: GUESS (low)
}
