// name: IsWeaponSkillType_Execute  // src: EXE (script command table entry 142080ca0 "IsWeaponSkillType": its execute function)
// sub_140358a80: call sub_140344ca0 for an out dword; if ok and a3 non-null, forward to sub_1403350c0, else return 1.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" char IsWeaponSkillType_Condition(TESObjectREFR* self, long long a2, long long a3, long long* outFlag);  // 1403350c0

extern "C" char sub_140358a80(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, int* auiOffset /* name src: FO4_PDB */) {
    int outDword[6];  // src: GUESS (medium) out dword written by the parser call
    outDword[0] = 0;
    char ok = Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, outDword);  // src: GUESS (medium)
    if (ok) {
        if (apRefObject)
            return IsWeaponSkillType_Condition(apRefObject, outDword[0], 0, (long long*)afReturnValue);
        else
            return 1;
    }
    return ok;  // src: GUESS (low)
}
