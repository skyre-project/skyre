// name: GetStage_Execute  // src: EXE (script command table entry 14207fcb0 "GetStage": its execute function)
// sub_1403544a0: forwards to sub_140344ca0 with a local out-slot; on success calls sub_1403322e0(a3, slot, 0, a7)
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/Actor.h"
#include "types/TESObjectREFR.h"
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" char GetStage_Condition(Actor* owner /* src: GUESS (low) */, void* outSlotValue /* src: GUESS (low) */, void* unused /* src: GUESS (low) */, double* outValue /* src: GUESS (low) */);  // 1403322e0

extern "C" char sub_1403544a0(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */ /* src: GUESS (low) */, Script* apScript /* name src: FO4_PDB */ /* src: GUESS (low) */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, int* auiOffset /* name src: FO4_PDB */) {
    long long outSlot[1];  // src: GUESS (medium) out-slot filled by the parser
    outSlot[0] = 0;
    // parser fills outSlot; only evaluate the value when parsing succeeded
    char parsed = Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, outSlot);  // src: GUESS (medium) parse result
    if (!parsed)
        return parsed;
    return GetStage_Condition((Actor*)apRefObject, (void*)outSlot[0], nullptr, afReturnValue);  // src: GUESS (low) failure passes the parse result through
}
