// name: GetIsEditorLocation_Execute  // src: EXE (script command table entry 142089b20 "GetIsEditorLocation": its execute function)
// sub_14036b110: call sub_140344ca0 with a local out-slot; on success, call sub_14033a400(a3, slot[0], 0, a7).
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/Actor.h"
#include "types/TESObjectREFR.h"
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" char GetIsEditorLocation_Condition(Actor* a, long long b, unsigned c, long long* d);  // 14033a400

extern "C" char sub_14036b110(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */ /* src: GUESS (low) */, TESObjectREFR* apContainer /* name src: FO4_PDB */ /* src: GUESS (low) */, Script* apScript /* name src: FO4_PDB */ /* src: GUESS (low) */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */ /* src: GUESS (low) */, int* auiOffset /* name src: FO4_PDB */) {
    long long outSlot[1];  // src: GUESS (medium) out-parameter for ParseParameters
    outSlot[0] = 0;
    // Parse first; the dispatch below only runs when parsing succeeded.
    char parsed = Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, outSlot);  // src: GUESS (low)
    if (!parsed)
        return parsed;
    return GetIsEditorLocation_Condition((Actor*)apRefObject, outSlot[0], 0, (long long*)afReturnValue);  // src: GUESS (low)
}
