// name: GetShouldHelp_Execute  // src: EXE (script command table entry 14208c6e0 "GetShouldHelp": its execute function)
// sub_140354c50: call sub_140344ca0 with a local out-slot; if it succeeds, tail-call sub_140333440 with the slot's value.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include "script_parse.h"  // ScriptParseSlots: out-slot block of Script::ParseParameters callers
struct TESObjectREFR;
// Opaque_140333440_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140333440_ctx;
extern "C" bool Script_ParseParameters(void* params /* src: GUESS (medium) */, const char* data /* src: GUESS (medium) */, void* off /* src: GUESS (low) */, TESObjectREFR* owner /* src: GUESS (low) */, TESObjectREFR* extra /* src: GUESS (low) */, void* script /* src: GUESS (medium) */, void* ctx /* src: GUESS (medium) */, void*);  // 140344ca0
extern "C" char GetShouldHelp_Condition(TESObjectREFR* owner, void* slot, void* flags, void* result);

extern "C" char sub_140354c50(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, int* auiOffset /* name src: FO4_PDB */) {
    ScriptParseSlots outSlots;  // src: GUESS (medium) out-slot filled by the parser
    outSlots.slot[0] = 0;
    char parsed = Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, outSlots.slot);  // src: GUESS (low)
    if (parsed)
        return GetShouldHelp_Condition(apRefObject, (void*)outSlots.slot[0], 0, afReturnValue);
    return parsed;  // src: GUESS (low)
}
