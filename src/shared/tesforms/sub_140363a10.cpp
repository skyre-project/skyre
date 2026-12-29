// name: IsLastIdlePlayed_Execute  // src: EXE (script command table entry 142087730 "IsLastIdlePlayed": its execute function)
// sub_140363a10: forwards to sub_140344ca0 with a local out-slot, then calls sub_140339440 when both are set.
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "script_parse.h"  // ScriptParseSlots: out-slot block of Script::ParseParameters callers
struct TESObjectREFR;

// Opaque_140363a10_resolverOut: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140363a10_resolverOut;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" char IsLastIdlePlayed_Condition(TESObjectREFR* a1, long long a2, long long a3, void* outResult);  // 140339440

extern "C" char sub_140363a10(
    SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */,
    char* apCompiledParams /* name src: FO4_PDB */,
    long long apRefObject /* name src: FO4_PDB */,
    long long apContainer /* name src: FO4_PDB */,
    Script* apScript /* name src: FO4_PDB */,
    long long apScriptLocals /* name src: FO4_PDB */,
    Opaque_140363a10_resolverOut* afReturnValue /* name src: FO4_PDB */,
    unsigned* auiOffset /* name src: FO4_PDB */
) {
    ScriptParseSlots resolvedId;  // src: GUESS (medium) (out-slot filled by the parser)
    resolvedId.slot[0] = 0;
    bool parsed = Script_ParseParameters(apParameters, apCompiledParams, auiOffset, (TESObjectREFR*)apRefObject, (TESObjectREFR*)apContainer, apScript, (void*)apScriptLocals, resolvedId.slot);  // src: GUESS (medium)
    if (parsed) {
        // resolver runs only when a target and a parsed id both exist
        if (apRefObject && resolvedId.slot[0])
            return IsLastIdlePlayed_Condition((TESObjectREFR*)apRefObject, resolvedId.slot[0], 0, afReturnValue);
        return 1;
    }
    return parsed;  // src: GUESS (low)
}
