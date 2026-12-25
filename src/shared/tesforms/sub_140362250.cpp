// name: GetIsObjectType_Execute  // src: EXE (script command table entry 142087190 "GetIsObjectType": its execute function)
// sub_140362250: zero a stack byte, call sub_140344ca0 with it; if true, forward its value to sub_1403391d0.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" char Script_GetIsObjectTypeConditionFunction(TESObjectREFR* a, int b, void* c, void* d);  // 1403391d0

extern "C" char sub_140362250(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */ /* src: GUESS (low) */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, unsigned* auiOffset /* name src: FO4_PDB */) {
    char value[24];  // src: GUESS (medium)  // parsed value byte, zeroed before the call
    value[0] = 0;
    char parsed = Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, value);  // src: GUESS (medium)
    if (parsed)
        return Script_GetIsObjectTypeConditionFunction(apRefObject, (unsigned char)value[0], 0, afReturnValue);
    return parsed;  // src: GUESS (low)
}
