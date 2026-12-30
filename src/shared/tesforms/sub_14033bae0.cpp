// name: GetRefTypeAliveCount_Condition  // src: EXE (script command table entry 14208a390 "GetRefTypeAliveCount": its condition function)
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/BGSLocationRefType.h"
#include "types/BGSLocation.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "global_names.h"  // global names
// Zeroes *out, calls sub_14029a870, stores its result as double in *out, logs if TLS flag +0x600 is set; returns 1.
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" char DAT_141838b70[];
extern "C" void* DAT_1431dfb70;
extern "C" unsigned int DAT_14369a278;

extern "C" char sub_14033bae0(TESObjectREFR* self /* src: GUESS (low) */, BGSLocation* source /* src: GUESS (low) */, BGSLocationRefType* key /* src: GUESS (medium) */, double* outValue /* src: GUESS (high) */) {
    *outValue = 0.0;
    if (source) {
        if (key) {
            unsigned int rawValue = source->GetRefTypeFlagValueCount(key, 0, 0, nullptr, 1, 0);  // src: GUESS (low)
            float floatValue = rawValue;  // src: GUESS (medium)
            // Per-thread block; flag at +0x600 enables logging.
            ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)*((char**)__readgsqword(0x58) + g_tls_index);  // src: GUESS (medium)
            *outValue = floatValue;
            if (tlsBlock->systemOutput)
                ConsoleLog_PrintLine(g_pConsoleLog, str_LocAliveCountF, (double)floatValue);
        }
    }
    return 1;
}
