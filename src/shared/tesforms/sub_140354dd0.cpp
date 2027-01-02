// name: GetInCellParam_Execute  // src: EXE (script command table entry 142083270 "GetInCellParam": its execute function)
// sub_140354dd0: forwards to sub_140344ca0 with two out-slots; if it succeeds, calls sub_1403334e0 with the out-values.
#include "types/TESFaction.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include "types/TESObjectCELL.h"
#include "types/Actor.h"
struct Actor;
struct TESFaction;
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" char Script_GetInCellConditionFunction(TESObjectREFR* owner /* src: GUESS (low) */, TESFaction* valA /* src: GUESS (low) */, Actor* valB /* src: GUESS (low) */, void* outValue /* src: GUESS (low) */);  // 1403334e0

extern "C" char sub_140354dd0(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, unsigned* auiOffset /* name src: FO4_PDB */) {
    long long valB = 0;  // src: GUESS (low) out-slot filled by ParseParameters
    TESFaction* /* src: FO4_PDB */ pfaction /* name src: FO4_PDB */ = 0;  // name was: valA (GUESS low) out-slot filled by ParseParameters
    bool parsed = Script_ParseParameters((char*)apParameters, (char*)apCompiledParams, auiOffset, apRefObject, (long long)apContainer, apScript, (long long)apScriptLocals, (long long)&pfaction, (long long)&valB);  // src: GUESS (medium)
    if (!parsed)
        return parsed;  // src: GUESS (low)
    return Script_GetInCellConditionFunction(apRefObject, pfaction, (Actor*)valB, afReturnValue);
}
