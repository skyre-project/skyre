// name: BSTSingletonImplicit<MovementSelectIdleUtils::SelectFirstIdleFilter>::QInstance  // src: LE_MAP (matched by reading the code, confidence: high: lazy static instance of SelectFirstIdleFilter handed to the idle pickers; LE map name)
// Thread-local-guarded static init: returns &DAT_143350970 after lazy init with atexit dtor.
#include <intrin.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_143350978;
extern "C" long long DAT_143350970;
extern "C" char DAT_141abe460[];
extern "C" void dtor_1417b60a0(void);

extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c

extern "C" long long* sub_141236cd0(void) {
    unsigned int tlsSlot = g_tls_index;  // src: GUESS (medium) TLS slot index
    ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[tlsSlot];  // src: GUESS (medium) per-thread block
    // Fast path: per-thread block already marks this guard as initialised.
    if (GetThreadLocalAIInstance_guard <= tlsBlock->initThreadEpoch)
        return &g_MovementSelectIdleUtils_SelectFirstIdleFilter;
    crt_Init_thread_header(&GetThreadLocalAIInstance_guard);
    // Another thread finished the init while we waited on the lock.
    if (GetThreadLocalAIInstance_guard != -1)
        return &g_MovementSelectIdleUtils_SelectFirstIdleFilter;
    g_MovementSelectIdleUtils_SelectFirstIdleFilter = (long long)MovementSelectIdleUtils_SelectFirstIdleFilter_vftable;
    crt_atexit(dtor_1417b60a0);
    crt_Init_thread_footer(&GetThreadLocalAIInstance_guard);
    return &g_MovementSelectIdleUtils_SelectFirstIdleFilter;
}
