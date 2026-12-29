// name: IsInList_Execute  // src: EXE (script command table entry 142085ed0 "IsInList": its execute function)
// sub_1403555f0: call sub_140344ca0 with a local out-slot; if it returns true, forward v10[0] to sub_1403368a0.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include "script_parse.h"  // ScriptParseSlots: out-slot block of Script::ParseParameters callers
struct BGSListForm;
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" char IsInList_Condition(TESObjectREFR* self, BGSListForm* a2, void* unused, void* result);  // 1403368a0

extern "C" char sub_1403555f0(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, int* auiOffset /* name src: FO4_PDB */) {
    ScriptParseSlots parsed;  // src: GUESS (medium) out-slot filled by ParseParameters
    parsed.slot[0] = 0;
    char ok = Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, parsed.slot);  // src: GUESS (medium) true means parse succeeded
    if (ok)
        return IsInList_Condition(apRefObject, (BGSListForm*)parsed.slot[0], 0, afReturnValue);
    return ok;  // src: GUESS (low)
}
