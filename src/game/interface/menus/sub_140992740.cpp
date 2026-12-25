// name: GetThreadLocalStaticInstance  // src: GUESS (confidence: low) (TLS-indexed block via TEB, per-thread init-level guard, atexit-registered destructor, returns a stat)
// sub_140992740: thread-safe lazy-init accessor for TLS-indexed static at 0x143258bc8 (guard 0x143258bd8)
#include <windows.h>
#include <intrin.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names

extern "C" int crt_atexit(void (*func)(void));  // 1415a7930: atexit
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void sub_1417abcf0(void);  // FlushDeferredReleaseQueue

extern "C" int DAT_143258bd8;
extern "C" char DAT_143258bc8[];
extern "C" int DAT_14369a278;

extern "C" void* sub_140992740() {
    unsigned tls_index = g_tls_index;  // src: GUESS (high) TLS slot index global
    ModuleTlsBlock* tls_block = (ModuleTlsBlock*)((void**)__readgsqword(0x58))[tls_index];  // src: GUESS (medium) per-thread TLS block from TEB
    // Fast path: this thread's init level already covers the guard value.
    if (GetThreadLocalStaticInstance_guard <= tls_block->initThreadEpoch)
        return g_FlushDeferredReleaseQueue_data;
    crt_Init_thread_header(&GetThreadLocalStaticInstance_guard);
    if (GetThreadLocalStaticInstance_guard != -1)
        return g_FlushDeferredReleaseQueue_data;
    // First-time init: register the flush callback with atexit, then mark the guard done.
    crt_atexit(sub_1417abcf0);
    crt_Init_thread_footer(&GetThreadLocalStaticInstance_guard);
    return g_FlushDeferredReleaseQueue_data;
}
