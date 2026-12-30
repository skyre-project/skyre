// name: GetItemHealthPercent_Condition  // src: EXE (script command table entry 14208cc80 "GetItemHealthPercent": its condition function)
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "global_names.h"  // global names

// Opaque_140331ae0_actor: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140331ae0_actor;

// Opaque_140331ae0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140331ae0_ctx;
// GetItemHealthPercent wrapper: writes health percent to *outPercent, logs if TLS flag 0x600 set; returns 1.
extern "C" float sub_1402ffd40(TESObjectREFR* a, void* b, void* c);
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_1418398b0[];

extern "C" char sub_140331ae0(TESObjectREFR* self /* src: GUESS (low) */, Opaque_140331ae0_actor* actor /* src: GUESS (low) */, Opaque_140331ae0_ctx* ctx /* src: GUESS (low) */, double* outPercent /* src: GUESS (high) */) {
    *outPercent = 0.0;
    if (self) {
        double healthPercent = sub_1402ffd40(self, actor, ctx);  // src: GUESS (medium)
        // Per-thread base from the TLS index; byte at 0x600 gates the log call.
        ModuleTlsBlock* tlsBase = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium)
        *outPercent = healthPercent;
        if (tlsBase->systemOutput)
            ConsoleLog_PrintLine(g_pConsoleLog, str_GetItemHealthPercentF, healthPercent);
    }
    return 1;
}
