// name: GetRelationshipRank_Execute  // src: EXE (script command table entry 142086880 "GetRelationshipRank": its execute function)
// sub_1403669b0: calls sub_140344ca0 to fill a 64-bit out-slot, then forwards it to sub_14033b740 on success.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/Actor.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
struct Actor;
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" bool Script_GetRelationshipRankConditionFunction(TESObjectREFR* a, Actor* b, void* c, void* d);  // 14033b740

// body: MUDCRAB (unmapped/support/FreeFunction_3669b0.cpp)
extern "C" bool sub_1403669b0(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, unsigned* auiOffset /* name src: FO4_PDB */) {
    Actor* out = nullptr;  // src: GUESS (medium) out-slot filled by ParseParameters
    if (Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, &out))
        return Script_GetRelationshipRankConditionFunction(apRefObject, out, 0, afReturnValue);
    return false;
}
