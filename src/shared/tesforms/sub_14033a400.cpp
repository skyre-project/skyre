// name: GetIsEditorLocation_Condition  // src: EXE (script command table entry 142089b20 "GetIsEditorLocation": its condition function)
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/TESObjectREFR.h"
#include "types/BGSLocation.h"
#include "types/Actor.h"
#include <intrin.h>
#include "global_names.h"  // global names

// Opaque_14033a400_unusedArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033a400_unusedArg;
// sub_14033a400: GetIsEditorLoc-style check; sets *out to 0 or 1.0, logs if TLS flag set, returns 1
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" void* DAT_1431dfb70;
extern "C" unsigned int DAT_14369a278;
extern "C" char str_141838510[];

extern "C" char sub_14033a400(TESObjectREFR* self /* src: GUESS (low) */, BGSLocation* formB /* src: GUESS (low) */, Opaque_14033a400_unusedArg* unusedArg /* src: GUESS (low) */, double* result /* src: GUESS (medium) */) {
    *((unsigned long long*)result) = 0;
    if (formB && self && formB->IsRefAtLocation(self, true))
        *((unsigned long long*)result) = 0x3FF0000000000000ULL;  // 1.0 as double bits
    unsigned int tlsSlot = g_tls_index;  // src: GUESS (medium)
    // per-thread data block; +0x600 is the debug log flag
    ModuleTlsBlock* threadData = (ModuleTlsBlock*)*(char**)((char*)__readgsqword(0x58) + (unsigned long long)tlsSlot * 8);  // src: GUESS (medium)
    if (threadData->systemOutput)
        ConsoleLog_PrintLine(g_pConsoleLog, str_GetIsEditorLocF, *(double*)result);
    return 1;
}
