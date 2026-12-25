// name: AddTopic_Execute  // src: EXE (script command table entry 142080610 "AddTopic": its execute function)
// Forwards to Script::ParseParameters with a local out-slot; on success sets flag bit 1 in the slot's target.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include "script_parse.h"  // ScriptParseSlots: out-slot block of Script::ParseParameters callers
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0

extern "C" bool sub_140356070(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */ /* src: GUESS (low) */, TESObjectREFR* apContainer /* name src: FO4_PDB */ /* src: GUESS (low) */, Script* apScript /* name src: FO4_PDB */ /* src: GUESS (low) */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */ /* src: GUESS (low) */, unsigned* auiOffset /* name src: FO4_PDB */) {
    ScriptParseSlots outSlot;  // src: GUESS (medium) out-slot receiving the parsed target
    outSlot.slot[0] = 0;
    bool ok = Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, outSlot.slot);  // src: GUESS (medium)
    if (ok) {
        if (outSlot.slot[0])
            *(unsigned*)(*(char**)((char*)outSlot.slot[0] + 0x38) + 0x20) |= 1u;
        return true;
    }
    return ok;  // src: GUESS (low)
}
