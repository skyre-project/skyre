// name: BSSystemUtilitiesStrings::QInstance  // src: GUESS (confidence: high) (returns the function static BSSystemUtilitiesStrings; callers set message texts on it)
// sub_14159db80: thread-local lazy-init guard; returns &off_1420d9780 after ensuring per-thread init.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14159db80_threadBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14159db80_threadBlock {
    unsigned char _pad_0[0x2A08];
    int initThreadEpoch;  // 2A08  src: GUESS (medium)
    unsigned char _pad_2A0C[0x4];
};
static_assert(sizeof(Struct_14159db80_threadBlock) == 0x2A10, "Struct_14159db80_threadBlock layout");
}

extern "C" int DAT_143699e74;
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_1420d9780[];

extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void BSSystemUtilitiesStrings_AtExit(void);  // 1417c7470

extern "C" void*** sub_14159db80(void) {
    // gs:[0x58] is the TLS slot array pointer for the current thread
    ModuleTlsBlock** tlsArray = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium)
    // per-thread block selected by this module's TLS index
    Struct_14159db80_threadBlock* threadBlock = (Struct_14159db80_threadBlock*)tlsArray[g_tls_index];  // src: GUESS (medium)
    if (GetThreadLocalInitSlot_guard <= threadBlock->initThreadEpoch)
        return (void***)g_BSSystemUtilitiesStrings;
    crt_Init_thread_header(&GetThreadLocalInitSlot_guard);
    if (GetThreadLocalInitSlot_guard != -1)
        return (void***)g_BSSystemUtilitiesStrings;
    crt_atexit(BSSystemUtilitiesStrings_AtExit);
    crt_Init_thread_footer(&GetThreadLocalInitSlot_guard);
    return (void***)g_BSSystemUtilitiesStrings;
}
