// name: Papyrus_Game_GetLocalizedNameForAmiibo  // src: EXE (Papyrus native registration "Game"."GetLocalizedNameForAmiibo")
// sub_140a25990: TLS-guarded lazy init of static object DAT_143259e98 (Amiibo support), registers atexit dtor.
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" char DAT_143259e98[];
extern "C" int DAT_143259ea0;
extern "C" unsigned int DAT_14369a278;
extern "C" void BSFixedString_Release_On_aedd0(void);  // 1417aedd0

extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c

namespace {
struct FootGuard {
    int* g;
    ~FootGuard() { crt_Init_thread_footer(g); }
};
}

extern "C" void* sub_140a25990() {
    // Fast path: the per-thread slot already covers the init generation.
    if (Papyrus_Game_GetLocalizedNameForAmiibo_guard <= *(int*)((char*)((char**)__readgsqword(0x58))[g_tls_index] + 0x2a08))
        return Papyrus_Game_GetLocalizedNameForAmiibo_static_data;
    crt_Init_thread_header(&Papyrus_Game_GetLocalizedNameForAmiibo_guard);
    // Another thread finished the init while we waited on the lock.
    if (Papyrus_Game_GetLocalizedNameForAmiibo_guard != -1)
        return Papyrus_Game_GetLocalizedNameForAmiibo_static_data;
    {
        // Scope guard releases the lock on exit from this block.
        FootGuard fg = {&Papyrus_Game_GetLocalizedNameForAmiibo_guard};  // src: GUESS (low)
        BSFixedString_ctor_b0f90(Papyrus_Game_GetLocalizedNameForAmiibo_static_data, "No support for Amiibos!");
        crt_atexit(BSFixedString_Release_On_aedd0);
    }
    return Papyrus_Game_GetLocalizedNameForAmiibo_static_data;
}
