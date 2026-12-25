// name: IsInCombat_Execute  // src: EXE (script command table entry 1420844e0 "IsInCombat": its execute function)
// sub_14035d8f0: forwards to sub_140344ca0 with a local out-slot; on success calls sub_140337f00 and returns 1
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
struct TESObjectREFR;

extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" void Script_IsInCombatConditionFunction(TESObjectREFR* a, void* b, unsigned c, void* d);  // 140337f00

extern "C" char sub_14035d8f0(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */ /* src: GUESS (low) */, Script* apScript /* name src: FO4_PDB */ /* src: GUESS (low) */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, unsigned* auiOffset /* name src: FO4_PDB */) {
    void* slot = nullptr;  // src: GUESS (low) out-value filled by the parser, passed on to sub_140337f00
    char ok = Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, &slot);  // src: GUESS (low) parse result, 1 on success
    if (ok) {
        Script_IsInCombatConditionFunction(apRefObject, slot, 0, afReturnValue);
        return 1;
    }
    return ok;  // src: GUESS (low)
}
