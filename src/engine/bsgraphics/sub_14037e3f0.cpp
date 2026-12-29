#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include <string.h>
#include "global_names.h"  // global names
// name: ConfigureLC_Execute  // src: EXE (script command table entry 1420948e0 "ConfigureLC": its execute function)
// Zeroes a 512-byte buffer, runs sub_140344ca0 on a1, and if its output string equals Default, logs the render-target text; always returns 1.
extern "C" void* crt_memset(void* p, int c, unsigned long long n);  // 1415a97f8
extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" __declspec(dllimport) int _stricmp(const char* a, const char* b);
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_141b58020[];
extern "C" char DAT_1418438f0[];

extern "C" char sub_14037e3f0(SCRIPT_PARAMETER* self /* src: GUESS (high) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (high) */, TESObjectREFR* reference /* src: GUESS (low) */, TESObjectREFR* container /* src: GUESS (low) */, Script* scriptObject /* src: GUESS (low) */, ScriptLocals* ctx /* src: GUESS (medium) */, double* unusedArg7 /* src: GUESS (low) */, int* off /* src: GUESS (medium) */) {
    char renderTargetBuf[512];  // src: GUESS (medium) (passed as ctx to ParseParameters)
    char outputString[512];  // src: GUESS (medium) (ParseParameters output compared to Default)
    crt_memset(renderTargetBuf, 0, 0x200);
    if (self && Script_ParseParameters((char*)self, (char*)data, (unsigned*)off, reference, (long long)container, scriptObject, (long long)ctx, outputString, renderTargetBuf) && _stricmp(outputString, str_Empty_19) == 0)
        ConsoleLog_PrintLine(g_pConsoleLog, str_ShowRenderTargetsUsedInTheCompositeProcess);
    return 1;
}
