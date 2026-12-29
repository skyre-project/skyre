// name: PrecomputedLOSDebug_Execute  // src: EXE (script command table entry 142091690 "PrecomputedLOSDebug": its execute function)
// Parses up to three 512-byte command slots via sub_140344ca0, concatenates non-empty slots with spaces, and logs on failure.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names
extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" void* crt_memset(void* dst, int c, unsigned long long n);  // 1415a97f8
extern "C" __declspec(dllimport) int strcat_s(char* dst, unsigned long long n, const char* src);
extern "C" void* DAT_1431dfb70;
extern "C" long long DAT_1431e0130;
extern "C" char DAT_141842140[];
extern "C" char DAT_141b584c4[];

extern "C" char sub_14037b000(SCRIPT_PARAMETER* self /* src: GUESS (high) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (high) */, TESObjectREFR* reference /* src: GUESS (low) */, TESObjectREFR* secondRef /* src: GUESS (low) */, Script* scriptObj /* src: GUESS (low) */, ScriptLocals* locals /* src: GUESS (low) */, double* a7 /* src: GUESS (low) */, unsigned* off /* src: GUESS (high) */) {
    char parsed;  // src: GUESS (medium)
    unsigned int slot;  // src: GUESS (high)
    char* cmd;  // src: GUESS (medium)
    char Destination[512];  // src: GUESS (medium)
    char cmdBuf[1536];  // src: GUESS (medium)
    crt_memset(cmdBuf, 0, 0x600);
    parsed = Script_ParseParameters((char*)self, (char*)data, off, reference, (long long)secondRef, scriptObj, (long long)locals, cmdBuf, cmdBuf + 0x200, cmdBuf + 0x400);  // src: GUESS (low)
    if (parsed) {
        crt_memset(Destination, 0, 0x200);
        slot = 0;
        cmd = cmdBuf;
        do {
            if (*cmd) {
                // separator only between non-empty slots
                if (Destination[0])
                    strcat_s(Destination, 0x200, str_Space_4);
                strcat_s(Destination, 0x200, &cmdBuf[0x200 * (unsigned long long)slot]);
            }
            ++slot;
            cmd += 0x200;
        } while (slot < 3);
        if (g_PrecomputedLOSGeneration_Execute_qword)
            ConsoleLog_PrintLine(g_pConsoleLog, str_InvalidCommand);
        return 1;
    }
    return parsed;  // src: GUESS (low)
}
