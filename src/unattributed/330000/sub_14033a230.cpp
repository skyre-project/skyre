// name: HasRefType_Condition  // src: EXE (script command table entry 1420899e0 "HasRefType": its condition function)
// HasRefType check: zero *out, set 1.0 if fn(a1)==a2, log "HasRefType >> %0.2f" when TLS flag 0x600 set.
#include "types/BGSKeyword.h"
#include "types/Actor.h"
#include <windows.h>
#include <intrin.h>
#include "types/TESObjectREFR.h"
#include "types/BGSLocationRefType.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names
struct BGSLocationRefType;
struct TESObjectREFR;
struct Opaque_14033a230_unusedArg;

extern "C" BGSLocationRefType* TESObjectREFR_GetLocationRefType(TESObjectREFR* a);  // 140301f50
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_1418384d8[];
extern "C" unsigned int DAT_14369a278;

extern "C" char sub_14033a230(TESObjectREFR* self /* src: GUESS (medium) */, BGSLocationRefType* refType /* src: GUESS (medium) */, Opaque_14033a230_unusedArg* unusedArg /* src: GUESS (low) */, double* result /* src: GUESS (medium) */) {
    *result = 0;
    if (self && refType && ((long long (*)(char*))TESObjectREFR_GetLocationRefType)((char*)self) == (long long)refType)
        *result = 1.0;
    ModuleTlsBlock* threadData = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8);  // src: GUESS (medium)
    // debug log gated by TLS flag at +0x600
    if (threadData->systemOutput)
        ConsoleLog_PrintLine(g_pConsoleLog, str_HasRefTypeF, *result);
    return 1;
}
