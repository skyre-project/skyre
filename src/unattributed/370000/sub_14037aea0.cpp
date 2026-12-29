// name: PrecomputedLOSGeneration_Execute  // src: EXE (script command table entry 142091640 "PrecomputedLOSGeneration": its execute function)
// Parses a command via sub_140344ca0 into three 512-byte segments; on success joins non-empty ones and reports "Invalid command".
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" void* crt_memset(void* p, int c, unsigned long long n);  // 1415a97f8
extern "C" __declspec(dllimport) int strcat_s(char* dst, size_t n, const char* src);

extern "C" void* DAT_1431dfb70;
extern "C" long long DAT_1431e0130;
extern "C" char DAT_1431e0150[];
extern "C" char DAT_141842140[];
extern "C" char DAT_141b584c4[];

extern "C" char sub_14037aea0(SCRIPT_PARAMETER* self /* src: GUESS (low) command text */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (low) command data */, TESObjectREFR* reference /* src: GUESS (low) extra arg */, TESObjectREFR* secondRef /* src: GUESS (low) extra arg */, Script* scriptName /* src: GUESS (low) script name */, ScriptLocals* ctx /* src: GUESS (low) context */, double* unused7 /* src: GUESS (low) unused */, int* offsetOut /* src: GUESS (low) offset out */) {
    char joined[512];  // src: GUESS (medium) destination for joined segments
    char segments[1536];  // src: GUESS (medium) three 512-byte segments from the parser
    unsigned segIndex;  // src: GUESS (high) loop counter over 3 segments
    char* segPtr;  // src: GUESS (high) walks segments in 0x200 steps
    bool ok;  // src: GUESS (medium) parser result
    crt_memset(segments, 0, 0x600);
    ok = Script_ParseParameters((char*)self, (char*)data, (unsigned*)offsetOut, reference, (long long)secondRef, scriptName, (long long)ctx, segments, segments + 0x200, segments + 0x400);  // src: GUESS (low)
    if (ok) {
        crt_memset(joined, 0, 0x200);
        segIndex = 0;
        segPtr = segments;
        do {
            if (*segPtr) {
                // Separator goes in only once something is already joined.
                if (joined[0])
                    strcat_s(joined, 0x200, str_Space_4);
                strcat_s(joined, 0x200, &segments[0x200 * (size_t)segIndex]);
            }
            ++segIndex;
            segPtr += 0x200;
        } while (segIndex < 3);
        char* target = g_PrecomputedLOSGeneration_Execute_data;  // src: GUESS (medium) default target string
        if (g_PrecomputedLOSGeneration_Execute_qword)
            target = (char*)g_PrecomputedLOSGeneration_Execute_qword;
        g_PrecomputedLOSGeneration_Execute_qword = (long long)target;
        ConsoleLog_PrintLine(g_pConsoleLog, str_InvalidCommand);
        return 1;
    }
    return ok;  // src: GUESS (low)
}
