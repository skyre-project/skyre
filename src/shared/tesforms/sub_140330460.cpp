// name: GetAngle_Condition  // src: EXE (script command table entry 14207ed10 "GetAngle": its condition function)
// GetAngle condition function: reads angle component X/Y/Z, converts to degrees, and logs to console if enabled.
#include "types/TESObjectREFR.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct Opaque_140330460_unused;

extern "C" float ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0

extern "C" float DAT_14182480c;
extern "C" char str_141836db0[];
extern "C" void* DAT_1431dfb70;
extern "C" __declspec(thread) char tls_systemOutput;

extern "C" bool sub_140330460(TESObjectREFR* ref /* src: GUESS (medium) */, unsigned int axis /* src: GUESS (high) */, Opaque_140330460_unused* unused /* src: GUESS (high) */, double* outValue /* src: GUESS (high) */) {
    (void)unused;
    if (!ref)
        return true;

    float ax = ((float*)ref)[0x12];  // src: GUESS (medium)
    float ay = ((float*)ref)[0x13];  // src: GUESS (medium)
    float az = ((float*)ref)[0x14];  // src: GUESS (medium)

    double res;  // src: GUESS (medium)
    switch (axis) {
    case 'X':
        res = ax * kFloat_57p29578;
        break;
    case 'Y':
        res = ay * kFloat_57p29578;
        break;
    case 'Z':
        res = (double)(az * kFloat_57p29578);
        break;
    default:
        goto log_part;
    }
    *outValue = res;

log_part:
    // Log only when the debug console flag is set in TLS.
    if (tls_systemOutput)
        ConsoleLog_PrintLine(g_pConsoleLog, str_GetAngleCF, axis, *outValue);  // ConsoleLog::PrintLine
    return true;
}
