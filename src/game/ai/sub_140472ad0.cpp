// name: BGSPackageDataTypeCheck<IAITarget,BGSPackageDataRef>::QInstanceS  // src: LE_MAP (matched by reading the code, confidence: high: lazy static instance of this type check; LE map name from the package procedures)
// sub_140472ad0: function-local static accessor with TLS-indexed init guard; registers atexit dtor on first init
#include <intrin.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names

extern "C" long long DAT_1431ec670;
extern "C" int DAT_1431ec678;
extern "C" unsigned long DAT_14369a278;
extern "C" char desc_1418c9040[];

extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void IPackageDataTypeCheck_dtor_8b440(void);  // 14178b440

extern "C" long long* sub_140472ad0(void) {
    unsigned long tls_index = g_tls_index;  // src: GUESS (medium) TLS slot index for this module
    // Per-thread block; the guard's counter is stored at offset 0x2a08.
    ModuleTlsBlock* tls_block = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[tls_index];  // src: GUESS (medium) per-thread storage block
    if (GetSingleton_guard_2 <= tls_block->initThreadEpoch)
        return &g_BGSPackageDataTypeCheck_IAITarget_BGSPackageDataRef;
    crt_Init_thread_header(&GetSingleton_guard_2);
    if (GetSingleton_guard_2 != -1)
        return &g_BGSPackageDataTypeCheck_IAITarget_BGSPackageDataRef;
    g_BGSPackageDataTypeCheck_IAITarget_BGSPackageDataRef = (long long)desc_1418c9040;
    // Register the destructor once, on first initialisation.
    crt_atexit(IPackageDataTypeCheck_dtor_8b440);
    crt_Init_thread_footer(&GetSingleton_guard_2);
    return &g_BGSPackageDataTypeCheck_IAITarget_BGSPackageDataRef;
}
