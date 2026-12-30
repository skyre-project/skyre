// name: IsLocationLoaded_Condition  // src: EXE (script command table entry 14208ade0 "IsLocationLoaded": its condition function)
// sub_14033bc30: zero *a4, set 1.0 if a2->[0xC8] > 0, log "Location Loaded" if TLS debug flag set; returns 1.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/BGSLocation.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "global_names.h"  // global names

// Opaque_14033bc30_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033bc30_a3;

extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" void* DAT_1431dfb70;
extern "C" unsigned int DAT_14369a278;

extern "C" char sub_14033bc30(TESObjectREFR* self /* src: GUESS (low) unused */, BGSLocation* object /* src: GUESS (medium) has int at 0xC8 */,
                              Opaque_14033bc30_a3* a3 /* src: GUESS (low) unused */, double* outValue /* src: GUESS (medium) written as a double */) {
    *((unsigned long long*)outValue) = 0;
    if (object) {
        if (object->loadedCount > 0)
            *((unsigned long long*)outValue) = 0x3FF0000000000000ULL;  // 1.0 as double bits
        ModuleTlsBlock* tlsBase = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium) per-thread data block
        if (tlsBase->systemOutput)  // debug flag in TLS block
            ConsoleLog_PrintLine(g_pConsoleLog, "Location Loaded >> %.0f", *(double*)outValue);
    }
    return 1;
}
