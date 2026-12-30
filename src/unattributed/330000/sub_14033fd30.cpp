// name: IsBribedbyPlayer_Condition  // src: EXE (script command table entry 142086830 "IsBribedbyPlayer": its condition function)
// sub_14033fd30: bribe check; sets *out to 1.0 if a1 (type 0x3e) passes sub_140675040, logs when TLS flag 0x600 set, returns 1
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "global_names.h"  // global names

// Opaque_14033fd30_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033fd30_ctx;

// Opaque_14033fd30_extra: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033fd30_extra;

extern "C" char Actor_GetBribedbyPlayer(void* a);  // 140675040
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" void* DAT_1431dfb70;
extern "C" unsigned DAT_14369a278;

extern "C" char sub_14033fd30(TESObjectREFR* self /* src: GUESS (medium) */, Opaque_14033fd30_ctx* ctx /* src: GUESS (low) */, Opaque_14033fd30_extra* extra /* src: GUESS (low) */, double* out /* src: GUESS (high) */) {
    TESObjectREFR* candidate = 0;  // src: GUESS (medium) - object whose type byte at 0x1a is 0x3e
    *((unsigned long long*)out) = 0;
    if (self) {
        if (((char*)self)[0x1a] == 0x3e)
            candidate = self;
        if (candidate && Actor_GetBribedbyPlayer(candidate))
            *((unsigned long long*)out) = 0x3ff0000000000000ULL;
    }
    ModuleTlsBlock* tls = (ModuleTlsBlock*)*((char**)__readgsqword(0x58) + g_tls_index);  // src: GUESS (medium) - TLS block pointer (retail: mov rax,gs:[0x58]; mov rax,[rax+idx*8]; cmp [rax+0x600])
    if (tls->systemOutput)
        ConsoleLog_PrintLine(g_pConsoleLog, "IsBribed >> %0.2f", *(double*)out);
    return 1;
}
