// name: IsDelayedInitComplete  // src: GUESS (confidence: low) (TLS-indexed fast-path guard caches a byte computed once from DAT_1420b8b40, returned after lock-prot)
// sub_1407d9be0: TLS-indexed static-init guard; returns cached init byte, initialising on first use.
#include <intrin.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names

extern "C" int DAT_143252680;
extern "C" char DAT_14325267c;
extern "C" char DAT_1420b8b40;
extern "C" unsigned int DAT_14369a278;
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c

extern "C" long long sub_1407d9be0() {
    unsigned int idx = g_tls_index;  // src: GUESS (medium) per-thread slot index
    ModuleTlsBlock* tls = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)idx * 8);  // src: GUESS (medium) thread-local block base
    // Fast path: guard already past this thread's initialisation count.
    if (IsDelayedInitComplete_guard <= tls->initThreadEpoch)
        return (unsigned char)IsDelayedInitComplete_static_flag;
    crt_Init_thread_header(&IsDelayedInitComplete_guard);
    if (IsDelayedInitComplete_guard != -1)
        return (unsigned char)IsDelayedInitComplete_static_flag;
    IsDelayedInitComplete_static_flag = (bInitiallyLoadAllClips_Animation == 0);
    crt_Init_thread_footer(&IsDelayedInitComplete_guard);
    return (unsigned char)IsDelayedInitComplete_static_flag;
}
