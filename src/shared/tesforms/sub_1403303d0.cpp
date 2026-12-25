// name: GetPos_Condition  // src: EXE (script command table entry 14207ec70 "GetPos": its condition function)
// GetPos helper: reads a float component X/Y/Z of a1 into *a4 (as double) and logs if TLS debug flag set.
#include "types/TESObjectREFR.h"
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" void* DAT_1431dfb70;
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_141836d98[];

extern "C" char sub_1403303d0(TESObjectREFR* pos /* src: GUESS (medium) */, unsigned int axis /* src: GUESS (medium) */, s64 unusedArg /* src: GUESS (low) */, double* outValue /* src: GUESS (medium) */) {
    float comp;  // src: GUESS (medium)
    if (!pos)
        return 1;
    // axis is a character code: 'X', 'Y' or 'Z'
    switch (axis) {
    case 'X':
        comp = ((float*)pos)[0x15];
        break;
    case 'Y':
        comp = ((float*)pos)[0x16];
        break;
    case 'Z':
        comp = ((float*)pos)[0x17];
        break;
    default:
        goto LABEL_9;
    }
    *outValue = comp;
LABEL_9:
    // TLS debug flag gates the log call
    if (((char*)((void**)__readgsqword(0x58))[g_tls_index])[0x600])
        ConsoleLog_PrintLine(g_pConsoleLog, str_GetPosCF, axis, *outValue);
    return 1;
}
