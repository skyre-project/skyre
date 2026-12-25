// name: GetCurrentCastingType_Execute  // src: EXE (script command table entry 142089d00 "GetCurrentCastingType": its execute function)
// sub_140351b00: call sub_140344ca0 to parse into a local index; on success forward it to sub_1403370f0.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
struct TESObjectREFR;

extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" char Script_GetCurrentCastingTypeConditionFunction(TESObjectREFR* a, unsigned b, long long c, double* d);  // 1403370f0

extern "C" char sub_140351b00(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */ /* src: GUESS (low) */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, int* auiOffset /* name src: FO4_PDB */) {
    unsigned index = 0xFFFFFFFF;  // src: GUESS (medium) parsed index, sentinel if unset
    if (Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, &index))
        return Script_GetCurrentCastingTypeConditionFunction(apRefObject, index, 0, afReturnValue);
    return 0;
}
