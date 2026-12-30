// name: IsLinkedTo_Condition  // src: EXE (script command table entry 14208b5b0 "IsLinkedTo": its condition function)
// sub_14033ad00: IsLinkedTo helper; stores 0.0/1.0 to out-param, logs when TLS debug flag 0x600 is set, returns 1.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct TESObjectREFR;

// Opaque_14033ad00_other: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033ad00_other;

extern "C" TESObjectREFR* TESObjectREFR_GetLinkedRef(TESObjectREFR*, void*);  // 140302050
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" void* DAT_1431dfb70;
extern "C" unsigned int DAT_14369a278;

extern "C" char sub_14033ad00(TESObjectREFR* self /* src: GUESS (medium) */, TESObjectREFR* linkedTo /* src: GUESS (medium) */, Opaque_14033ad00_other* other /* src: GUESS (low) */, double* outResult /* src: GUESS (high) */) {
    // out-param is zeroed first, then set to 1.0 only when the link check matches
    *(unsigned long long*)outResult = 0;
    if (self && ((long long (*)(char*, char*))&TESObjectREFR_GetLinkedRef)((char*)self, (char*)other) == (long long)linkedTo)
        *(unsigned long long*)outResult = 0x3FF0000000000000ULL;  // bit pattern of 1.0
    ModuleTlsBlock* tls = (ModuleTlsBlock*)*((char**)__readgsqword(0x58) + g_tls_index);  // src: GUESS (medium)
    // TLS debug flag at +0x600 gates the trace log
    if (tls->systemOutput)
        ConsoleLog_PrintLine(g_pConsoleLog, "IsLinkedTo >> %0.2f", *outResult);
    return 1;
}
