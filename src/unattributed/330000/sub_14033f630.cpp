// name: IsCloserToAThanB_Condition  // src: EXE (script command table entry 142089ee0 "IsCloserToAThanB": its condition function)
// Compares distances of two points to a target; writes 0.0/1.0 to *out and logs if TLS debug flag set.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/TESObjectREFR.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" void* DAT_1431dfb70;
extern "C" unsigned int DAT_14369a278;
extern "C" double DAT_141b5be38;
extern "C" char DAT_141839a48[];

extern "C" char sub_14033f630(TESObjectREFR* self /* src: GUESS (low) */, TESObjectREFR* pointA /* src: GUESS (low) */, TESObjectREFR* pointB /* src: GUESS (low) */, double* out /* src: GUESS (medium) */) {
    double outValue = 0.0;  // 1.0 if pointB is farther than pointA from refPoint (src: GUESS (low))
    *(long long*)out = 0;
    if (self) {
        float distA = pointA->GetDistanceSqFromReference(self, 0, 0);  // src: GUESS (medium)
        if (distA < pointB->GetDistanceSqFromReference(self, 0, 0))
            outValue = kDouble_1;
        *out = outValue;
    }
    ModuleTlsBlock* tls = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium) (per-thread block from TLS index)
    // byte at TLS+0x600 is the debug-log enable flag
    if (tls->systemOutput)
        ConsoleLog_PrintLine(g_pConsoleLog, str_IsCloserToAThanBFunctionF, outValue);  // src: GUESS (low)
    return 1;
}
