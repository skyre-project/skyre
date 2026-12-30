// name: GetLocationCleared_Condition  // src: EXE (script command table entry 1420838b0 "GetLocationCleared": its condition function)
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/BGSLocation.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "global_names.h"  // global names

// Opaque_14033bd30_extra: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033bd30_extra;

extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_141838bb8[];
extern "C" unsigned int DAT_14369a278;

extern "C" char sub_14033bd30(TESObjectREFR* self /* src: GUESS (low) */, BGSLocation* obj /* src: GUESS (medium) */, Opaque_14033bd30_extra* extra /* src: GUESS (low) */, double* outBits /* src: GUESS (medium) */) {
    *((unsigned long long*)outBits) = 0;
    if (obj) {
        double scale = 0.0;  // src: GUESS (medium)
        if (obj->cleared) {
            scale = 1.0;
            *((unsigned long long*)outBits) = 0x3FF0000000000000ULL;  // IEEE-754 bit pattern of 1.0
        }
        // thread-local slot lookup; byte offset 0x600 is a flag checked before logging
        ModuleTlsBlock* base = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (low)
        if (base->systemOutput)
            ConsoleLog_PrintLine(g_pConsoleLog, str_LocationClearedF, scale);
    }
    return 1;
}
