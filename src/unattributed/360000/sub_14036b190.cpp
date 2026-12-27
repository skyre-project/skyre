// name: GetInCurrentLoc_Execute  // src: EXE (script command table entry 142085ac0 "GetInCurrentLoc": its execute function)
// sub_14036b190: forwards to sub_140344ca0 with a local out-slot; on success tail-calls sub_14033a490 with that slot.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/Actor.h"
#include "types/TESObjectREFR.h"
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" char GetInCurrentLoc_Condition(Actor* a, long long b, int c, long long* d);  // 14033a490

extern "C" char sub_14036b190(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */ /* src: GUESS (low) */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */ /* src: GUESS (low) */, double* afReturnValue /* name src: FO4_PDB */, unsigned* auiOffset /* name src: FO4_PDB */) {
    long long outSlot[1];  // src: GUESS (medium) out-slot filled by the parser
    outSlot[0] = 0;
    bool parsed = Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, outSlot);  // src: GUESS (medium)
    if (!parsed)
        return parsed;
    return GetInCurrentLoc_Condition((Actor*)apRefObject, outSlot[0], 0, (long long*)afReturnValue);  // src: GUESS (low)
}
