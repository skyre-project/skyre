// name: SetTaskThreadUpdateSleep_Execute  // src: EXE (script command table entry 142090f60 "SetTaskThreadUpdateSleep": its execute function)
// BSTaskThread::sUpdateSleepValue wrapper: parse a value via sub_140344ca0 and log it on success
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
#include "global_names.h"  // global names
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" int DAT_1420cf620;
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_141841cb8[];

extern "C" char sub_140378c40(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* parseArg3 /* src: GUESS (low) */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* unusedArg7 /* src: GUESS (low) */, unsigned* auiOffset /* name src: FO4_PDB */) {
    char parsed;  // src: GUESS (medium)
    int parsedValue[6];  // src: GUESS (medium)
    parsedValue[0] = 0;
    parsed = Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, parseArg3, apContainer, apScript, apScriptLocals, &parsedValue[0]);  // src: GUESS (low)
    if (parsed) {
        // Store the parsed value globally and log it.
        BSTaskThread_sUpdateSleepValue = parsedValue[0];
        ConsoleLog_PrintLine(g_pConsoleLog, str_BSTaskThreadSUpdateSleepValueSetToDMs, parsedValue[0]);
        return 1;
    }
    return parsed;  // src: GUESS (low)
}
