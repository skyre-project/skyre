// name: GetVATSFrontAreaFree_Condition  // src: EXE (script command table entry 142088c70 "GetVATSFrontAreaFree": its condition function)
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "global_names.h"  // global names

// Opaque_140339c90_arg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140339c90_arg3;

extern "C" float Actor_GetVATSAreaFree(void* a, unsigned long long, float);  // 1406a0470: 3rd is a float (retail xorps xmm2)
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_1418383b0[];

// VATS front-area free: optional debug print; returns 1
extern "C" char sub_140339c90(TESObjectREFR* self /* src: GUESS (medium) */, TESObjectREFR* arg2 /* src: GUESS (low) */, Opaque_140339c90_arg3* arg3 /* src: GUESS (low) */, double* outArea /* src: GUESS (medium) */) {
    TESObjectREFR* validObj = 0;  // src: GUESS (medium)
    *outArea = 0.0;
    double distance = 0.0;  // src: GUESS (medium)
    if (self) {
        // only objects whose type byte at 0x1a is 0x3e qualify
        if (self->formType == 0x3e)
            validObj = self;
        if (validObj) {
            distance = Actor_GetVATSAreaFree(self, 0, 0);
            *outArea = distance;
        }
    }
    ModuleTlsBlock* tls = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8);  // src: GUESS (low)
    // debug flag in thread-local block gates the log print
    if (tls->systemOutput)
        ConsoleLog_PrintLine(g_pConsoleLog, str_VATSFrontAreaFreeF, distance);
    return 1;
}
