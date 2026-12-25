// name: SetTaskThreadSleep_Execute  // src: EXE (script command table entry 142090f10 "SetTaskThreadSleep": its execute function)
// sub_140378bc0: forwards a parse call to sub_140344ca0; on success stores the pause-sleep value and logs it.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" int DAT_1420cf618;
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_141841c88[];

extern "C" char sub_140378bc0(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */ /* src: GUESS (low) */, TESObjectREFR* apContainer /* name src: FO4_PDB */ /* src: GUESS (low) */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */ /* src: GUESS (low) */, int* auiOffset /* name src: FO4_PDB */) {
    int parseOut[6];  // src: GUESS (medium) parsed values; [0] is the pause-sleep value
    parseOut[0] = 0;
    char parsed = Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, parseOut);  // src: GUESS (medium)
    if (parsed) {
        BSTaskThread_sPauseSleepValue = parseOut[0];
        ConsoleLog_PrintLine(g_pConsoleLog, str_BSTaskThreadSPauseSleepValueSetToDMs, parseOut[0]);
        return 1;
    }
    return parsed;  // src: GUESS (low)
}
