// name: EnableRumble_Execute  // src: EXE (script command table entry 1420929f0 "EnableRumble": its execute function)
// Wrapper: zero-init out-param, call sub_140344ca0 (variadic), on success report flag via sub_140cee6e0 and return 1.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" void SetGlobal_ee6e0(unsigned char a);  // 140cee6e0

extern "C" char sub_1403781d0(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */ /* src: GUESS (low) */, TESObjectREFR* apContainer /* name src: FO4_PDB */ /* src: GUESS (low) */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* unusedArg /* src: GUESS (low) */, unsigned* auiOffset /* name src: FO4_PDB */) {
    unsigned flags[6];  // src: GUESS (medium) out-param array; flags[0] is the reported flag
    flags[0] = 0;
    char ok = Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, flags);  // src: GUESS (medium) success result
    if (ok) {
        SetGlobal_ee6e0(flags[0] != 0);
        return 1;
    }
    return ok;  // src: GUESS (low)
}
