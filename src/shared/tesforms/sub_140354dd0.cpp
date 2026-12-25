// name: GetInCellParam_Execute  // src: EXE (script command table entry 142083270 "GetInCellParam": its execute function)
// sub_140354dd0: forwards to sub_140344ca0 with two out-slots; if it succeeds, calls sub_1403334e0 with the out-values.
#include "types/TESObjectCELL.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/Actor.h"
#include "types/TESObjectREFR.h"
struct TESObjectCELL;
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(char* params /* src: GUESS (low) */, char* data /* src: GUESS (low) */, unsigned* off /* src: GUESS (low) */, TESObjectREFR* scriptArg /* src: GUESS (low) */, long long arg4 /* src: GUESS (low) */, Script* script /* src: GUESS (low) */, long long ctx /* src: GUESS (low) */, ...);  // 140344ca0
extern "C" char Script_GetInCellConditionFunction(TESObjectREFR* scriptArg /* src: GUESS (low) */, TESObjectCELL* outValue /* src: GUESS (low) */, TESObjectREFR* outLocal /* src: GUESS (low) */, void* outResult /* src: GUESS (low) */);  // 1403334e0

extern "C" char sub_140354dd0(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */ /* src: GUESS (low) */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, int* auiOffset /* name src: FO4_PDB */) {
    TESObjectCELL* /* src: FO4_PDB */ pcell /* name src: FO4_PDB */ = 0;  // name was: outValue (GUESS medium) first out-slot of sub_140344ca0
    long long outLocal = 0;  // src: GUESS (medium) second out-slot of sub_140344ca0
    char parsed = Script_ParseParameters((char*)apParameters, (char*)apCompiledParams, (unsigned*)auiOffset, apRefObject, (long long)apContainer, apScript, (long long)apScriptLocals, &pcell, &outLocal);  // src: GUESS (low)
    if (parsed)
        return Script_GetInCellConditionFunction(apRefObject, pcell, (TESObjectREFR*)outLocal, afReturnValue);
    return parsed;  // src: GUESS (low)
}
