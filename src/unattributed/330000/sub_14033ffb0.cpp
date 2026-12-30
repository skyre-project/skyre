// name: GetLightLevel_Condition  // src: EXE (script command table entry 14208c8c0 "GetLightLevel": its condition function)
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "global_names.h"  // global names

// Opaque_14033ffb0_unusedA2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033ffb0_unusedA2;

// Opaque_14033ffb0_unusedA3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033ffb0_unusedA3;
// sub_14033ffb0: get light level into a double out-param, log it under a TLS debug flag, return true.
extern "C" float Actor_CalculateNormalizedLightLevel(void* p);  // 1406a4030
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_141839bf8[];

extern "C" char sub_14033ffb0(TESObjectREFR* self /* src: GUESS (medium) */, Opaque_14033ffb0_unusedA2* unusedA2 /* src: GUESS (low) */, Opaque_14033ffb0_unusedA3* unusedA3 /* src: GUESS (low) */, double* lightLevel /* src: GUESS (medium) */) {
    TESObjectREFR* lightRef = 0;  // src: GUESS (medium)
    *(unsigned long long*)lightLevel = 0;
    // Only accept refs whose byte at +0x1a is 0x3e.
    if (self && self->formType == 0x3e)
        lightRef = self;
    double level = 0.0;  // src: GUESS (medium)
    if (lightRef) {
        level = Actor_CalculateNormalizedLightLevel(lightRef);
        *lightLevel = level;
    }
    // Per-thread slot lookup; the byte at +0x600 is a debug flag gating the log call.
    ModuleTlsBlock* tlsData = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium)
    if (tlsData->systemOutput)
        ConsoleLog_PrintLine(g_pConsoleLog, str_GetLightLevelF, level);
    return 1;
}
