// name: GetWindSpeed_Condition  // src: EXE (script command table entry 142081880 "GetWindSpeed": its condition function)
// sub_1403328a0: GetWindSpeed; writes wind speed to *out, logs if debug TLS flag set; returns success.
#include "types/TESObjectREFR.h"
#include "types/Sky.h"
#include "types/TES.h"
#include <windows.h>
#include <intrin.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names

// Opaque_1403328a0_unusedArg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403328a0_unusedArg2;

// Opaque_1403328a0_unusedArg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403328a0_unusedArg3;

extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" TES* DAT_1432303b8;
extern "C" void* DAT_1431dfb70;
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_141837968[];

extern "C" char sub_1403328a0(TESObjectREFR* self /* src: GUESS (low) */, Opaque_1403328a0_unusedArg2* unusedArg2 /* src: GUESS (low) */, Opaque_1403328a0_unusedArg3* unusedArg3 /* src: GUESS (low) */, double* windSpeedOut /* src: GUESS (high) */) {
    *windSpeedOut = 0.0;
    if (!(g_tes))
        return 0;
    Sky* sky = g_tes->sky;
    if (!sky)
        return 0;
    double windSpeed = sky->windSpeed;  // src: GUESS (medium)
    ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium)
    *windSpeedOut = windSpeed;
    // debug flag in per-thread block gates logging
    if (tlsBlock->systemOutput)
        ConsoleLog_PrintLine(g_pConsoleLog, str_GetWindSpeedF, windSpeed);
    return 1;
}
