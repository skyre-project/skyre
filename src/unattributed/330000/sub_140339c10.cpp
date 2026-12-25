// name: GetVATSBackAreaFree_Condition  // src: EXE (script command table entry 142088c20 "GetVATSBackAreaFree": its condition function)
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "global_names.h"  // global names

// Opaque_140339c10_unk3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140339c10_unk3;
// VATS back-area free: optional float query, store as double, debug log if TLS flag set; returns 1.
extern "C" float Actor_GetVATSAreaFree(void*, unsigned long long, float);  // 1406a0470
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" void* DAT_1431dfb70;
extern "C" unsigned int DAT_14369a278;
extern "C" char str_141838390[];

extern "C" char sub_140339c10(TESObjectREFR* self /* src: GUESS (medium) */, TESObjectREFR* unk2 /* src: GUESS (low) */, Opaque_140339c10_unk3* unk3 /* src: GUESS (low) */, double* outValue /* src: GUESS (medium) */) {
    TESObjectREFR* target = 0;  // src: GUESS (medium)
    *(unsigned long long*)outValue = 0;
    double value = 0.0;  // src: GUESS (medium)
    if (self) {
        // Only objects whose byte at +0x1A is 0x3E qualify for the query.
        if (self->formType == 0x3e)
            target = self;
        if (target) {
            value = Actor_GetVATSAreaFree(self, 0, 3.14159274f);
            *outValue = value;
        }
    }
    ModuleTlsBlock** tls = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium)
    char* tlsBlock = (char*)tls[g_tls_index];  // src: GUESS (medium)
    // Debug log only when the TLS block's flag byte is set.
    if (tlsBlock[0x600])
        ConsoleLog_PrintLine(g_pConsoleLog, str_VATSBackAreaFreeF, value);
    return 1;
}
