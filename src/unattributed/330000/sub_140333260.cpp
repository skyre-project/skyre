// name: GetIsCreature_Condition  // src: EXE (script command table entry 14207fe90 "GetIsCreature": its condition function)
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
// sub_140333260: zero *a4, conditionally log "GetIsCreature >> %0.2f" (0.0) when TLS flag +0x600 is set; return 1.
extern "C" unsigned int _tls_index;
extern "C" void* DAT_1431dfb70;
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0

extern "C" char sub_140333260(TESObjectREFR* self /* src: GUESS (low) */, s64 unusedArg2 /* src: GUESS (low) */, s64 unusedArg3 /* src: GUESS (low) */, double* outValue /* src: GUESS (medium) */) {
    unsigned int tlsIndex = _tls_index;  // src: GUESS (high)
    ModuleTlsBlock** tlsBlocks = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium) TLS block array
    *outValue = 0;
    // TLS flag at +0x600 gates the debug log
    if (tlsBlocks[tlsIndex]->systemOutput)
        ConsoleLog_PrintLine(g_pConsoleLog, "GetIsCreature >> %0.2f", 0.0);
    return 1;
}
