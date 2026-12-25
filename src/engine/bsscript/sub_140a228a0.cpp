// name: BSTSingletonImplicit<SkyrimScript::`anonymous namespace'::LatentPlayerMover>::QInstance  // src: FO4_PDB (?QInstance@?$BSTSingletonImplicit@VLatentPlayerMover@?A0xa40eda0d@GameScript@@@@SAAEAVLatentPlayerMover@?A0xa40eda0d@GameScript@@XZ, best candidate within its source file (tools: small pool), confidence: low: score 11.3, 11.3 above the next one)
// sub_140a228a0: TLS-indexed thread-init guard returning &off_1420BCBD8.
#include <windows.h>
#include <intrin.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_143259e38;
extern "C" char DAT_1420bcbd8[];
extern "C" void sub_1417aecf0(void);
extern "C" void BSPrecisionTimer_Initialize();  // 140ce4380
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c

extern "C" void* sub_140a228a0() {
    try {
        // per-thread block addressed through the TLS slot index
        ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)((void**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium)
        if (BSTSingletonImplicit_SkyrimScript_LatentPlayerMover_QInstance_guard <= tlsBlock->initThreadEpoch)
            return g_SkyrimScript_LatentPlayerMover;
        crt_Init_thread_header(&BSTSingletonImplicit_SkyrimScript_LatentPlayerMover_QInstance_guard);
        if (BSTSingletonImplicit_SkyrimScript_LatentPlayerMover_QInstance_guard != -1)
            return g_SkyrimScript_LatentPlayerMover;
        BSPrecisionTimer_Initialize();
        crt_atexit(sub_1417aecf0);
        crt_Init_thread_footer(&BSTSingletonImplicit_SkyrimScript_LatentPlayerMover_QInstance_guard);
        return g_SkyrimScript_LatentPlayerMover;
    } catch (...) {
        throw;
    }
}
