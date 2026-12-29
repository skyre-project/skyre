// name: PlayerKnows_Execute  // src: EXE (script command table entry 1420884a0 "PlayerKnows": its execute function)
// sub_140364b30: zero a local, call sub_140344ca0 to parse; on success forward v10 to sub_14033f4a0.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" char PlayerKnows_Condition(TESObjectREFR* a1, long long actor, int a3, double* out);  // 14033f4a0

extern "C" char sub_140364b30(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */ /* src: GUESS (low) */, TESObjectREFR* apContainer /* name src: FO4_PDB */ /* src: GUESS (low) */, Script* apScript /* name src: FO4_PDB */ /* src: GUESS (low) */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */ /* src: GUESS (low) */, double* afReturnValue /* name src: FO4_PDB */, int* auiOffset /* name src: FO4_PDB */) {
    long long parsedRef = 0;  // src: GUESS (medium)  // out-param filled by ParseParameters
    if (Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, &parsedRef))
        return PlayerKnows_Condition(apRefObject, parsedRef, 0, afReturnValue);
    return 0;
}
