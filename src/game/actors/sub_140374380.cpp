// name: Show_Execute  // src: EXE (script command table entry 14208d130 "Show": its execute function)
// sub_140374380: calls sub_140344ca0 for a float out-value; if true, logs "Value = %0.4f" and returns true.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" void* DAT_1431dfb70;

extern "C" bool sub_140374380(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* extra3 /* src: GUESS (low) */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* extra5 /* src: GUESS (low) */, unsigned* auiOffset /* name src: FO4_PDB */) {
    float floatOut[6];  // out-value filled by the parser (src: GUESS (low))
    floatOut[0] = 0.0f;
    bool parsed = Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, extra3, apContainer, apScript, apScriptLocals, floatOut);  // src: GUESS (low)
    if (parsed) {
        ConsoleLog_PrintLine(g_pConsoleLog, "Value = %0.4f", (double)floatOut[0]);  // src: GUESS (low)
        return true;
    }
    return parsed;  // src: GUESS (low)
}
