// name: GetScale_Condition  // src: EXE (script command table entry 14207f210 "GetScale": its condition function)
// sub_140330c00: stores (u16 at +0x98 * 0.01) as double into a4; if TLS flag +0x600 set, logs GetScale.
#include "types/TESObjectREFR.h"
#include "types/ConsoleLog.h"
#include <windows.h>
#include <intrin.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names
struct Opaque_140330c00_unusedArg2;
struct Opaque_140330c00_unusedArg3;

extern "C" void ConsoleLog_PrintLine(ConsoleLog* a, void* b, ...);  // 14090f1b0

extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_141836f20[];
extern "C" float DAT_141b5bdd0;

extern "C" char sub_140330c00(TESObjectREFR* self /* src: GUESS (high) */, Opaque_140330c00_unusedArg2* unusedArg2 /* src: GUESS (low) */, Opaque_140330c00_unusedArg3* unusedArg3 /* src: GUESS (low) */, double* scaleOut /* src: GUESS (high) */) {
    if (self) {
        // Per-thread data block; the flag at +0x600 gates debug logging.
        ModuleTlsBlock* tlsData = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8);  // src: GUESS (medium)
        *scaleOut = (float)(self->refScale) * kFloat_0p01_copy3;
        if (tlsData->systemOutput) {
            ConsoleLog* logger = (ConsoleLog*)g_pConsoleLog;  // src: GUESS (medium)
            float scale = self->GetScale();  // src: GUESS (medium)
            ConsoleLog_PrintLine(logger, str_GetScaleFWithBaseF, *scaleOut, (double)scale);
        }
    }
    return 1;
}
