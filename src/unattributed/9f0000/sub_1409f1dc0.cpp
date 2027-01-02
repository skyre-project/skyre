// name: GetThreadLocalStaticInstance  // src: GUESS (confidence: low) (TLS slot lookup gates a one-time init, atexit registers a teardown, returns a fixed static address)
// Thread-local-guarded function-static accessor: returns &DAT_1420bcb10, running per-thread init and atexit registration once.
#include <intrin.h>
#include "global_names.h"  // global names
#include "tls_block.h"

extern "C" char DAT_1420bcb10[];
extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_1432597e4;
extern "C" void sub_1417aded0(void);
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c

extern "C" void* sub_1409f1dc0(void) {
    ModuleTlsBlock* threadBlock = (ModuleTlsBlock*)((void**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium) (per-thread TLS block)
    if (GetThreadLocalStaticInstance_guard_2 <= threadBlock->initThreadEpoch)
        return g_ScriptFoundCallback;
    crt_Init_thread_header(&GetThreadLocalStaticInstance_guard_2);
    if (GetThreadLocalStaticInstance_guard_2 != -1)
        return g_ScriptFoundCallback;
    crt_atexit(sub_1417aded0);
    crt_Init_thread_footer(&GetThreadLocalStaticInstance_guard_2);
    return g_ScriptFoundCallback;
}
