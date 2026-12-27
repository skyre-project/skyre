// name: GetVATSFrontAreaFree_Execute  // src: EXE (script command table entry 142088c70 "GetVATSFrontAreaFree": its execute function)
// sub_140365060: zero-init out-slot, call sub_140344ca0; if true, tail-call sub_140339c90(a3, slot, 0, a7).
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" char GetVATSFrontAreaFree_Condition(TESObjectREFR*, long long, int, double*);  // 140339c90

extern "C" char sub_140365060(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */ /* src: GUESS (low) */, Script* apScript /* name src: FO4_PDB */ /* src: GUESS (low) */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, int* auiOffset /* name src: FO4_PDB */) {
    long long scriptSlot[1];  // src: GUESS (low) out-slot filled by ParseParameters
    scriptSlot[0] = 0;
    char parsed = Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, scriptSlot);  // src: GUESS (medium)
    if (!parsed)
        return parsed;
    return GetVATSFrontAreaFree_Condition(apRefObject, scriptSlot[0], 0, afReturnValue);  // src: GUESS (low)
}
