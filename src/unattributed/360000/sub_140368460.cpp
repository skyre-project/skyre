// name: GetPathingTargetAngleOffset_Execute  // src: EXE (script command table entry 14208ac50 "GetPathingTargetAngleOffset": its execute function)
// sub_140368460: calls sub_140344ca0 to fill a 24-byte record; on success returns sub_14033d1c0 over its first byte.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/Actor.h"
#include "types/TESObjectREFR.h"
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" char GetPathingTargetAngleOffset_Condition(TESObjectREFR*, long long, long long, double*);  // 14033d1c0

extern "C" char sub_140368460(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */ /* src: GUESS (low) */, Script* apScript /* name src: FO4_PDB */ /* src: GUESS (low) */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, int* auiOffset /* name src: FO4_PDB */) {
    char record[24];  // src: GUESS (medium) parsed parameter record filled by sub_140344ca0
    // The first byte of the record is the evaluated result kind passed to sub_14033d1c0.
    if (Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, record))
        return GetPathingTargetAngleOffset_Condition(apRefObject, record[0], 0, afReturnValue);
    return 0;
}
