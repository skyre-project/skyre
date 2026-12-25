// name: detail::BSFixedString::GetDirectionPassThrough  // src: GUESS (confidence: medium) (function-local static BSFixedString built from "Direction Pass Through" with guard and atexit dtor)
#include <intrin.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names

// sub_14122c550: function-local static init (guard at 0x1433510f8, object at 0x1433510f0), registers atexit dtor.
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_1433510f0[];
extern "C" int DAT_1433510f8;
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void BSFixedString_Release_On_b75a0(void);  // 1417b75a0

extern "C" void* sub_14122c550() {
    try {
        unsigned int tlsSlot = g_tls_index;  // src: GUESS (medium) (TLS index read from global)
        ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[tlsSlot];  // src: GUESS (medium) (per-thread block from TLS array)
        // Fast path: guard already satisfied for this thread.
        if (BSFixedString_GetDirectionPassThrough_guard <= tlsBlock->initThreadEpoch)
            return BSFixedString_GetDirectionPassThrough_static_data;
        crt_Init_thread_header(&BSFixedString_GetDirectionPassThrough_guard);
        if (BSFixedString_GetDirectionPassThrough_guard != -1)
            return BSFixedString_GetDirectionPassThrough_static_data;
        BSFixedString_ctor_b0f90(BSFixedString_GetDirectionPassThrough_static_data, "Direction Pass Through");
        try {
            crt_atexit(BSFixedString_Release_On_b75a0);
        } catch (...) { throw; }
        crt_Init_thread_footer(&BSFixedString_GetDirectionPassThrough_guard);
        return BSFixedString_GetDirectionPassThrough_static_data;
    } catch (...) {
        throw;
    }
}
