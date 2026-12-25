// name: SetAllVisible_Execute  // src: EXE (script command table entry 1420856b0 "SetAllVisible": its execute function)
// sub_14035e730: calls sub_140344ca0 with a local out-slot; on success stores (out!=0) into DAT_143242770 and returns 1.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
#include "global_names.h"  // global names
struct TESObjectREFR;

extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" char DAT_143242770;

extern "C" char sub_14035e730(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* extra1 /* src: GUESS (low) */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* unusedArg /* src: GUESS (low) */, int* auiOffset /* name src: FO4_PDB */) {
    char result;  // src: GUESS (medium)
    int outValue[6];  // src: GUESS (medium)
    outValue[0] = 0;
    result = Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, extra1, apContainer, apScript, apScriptLocals, outValue);
    if (result) {
        // Store whether the parser's out-slot was set.
        g_SetAllVisible_Execute_flag = outValue[0] != 0;
        return 1;
    }
    return result;
}
