// name: ai_GetSpeedPassThroughString  // src: GUESS (confidence: medium) (function-local static guard constructs BSFixedString from "Speed Pass Through" literal, registers at)
#include <intrin.h>
#include "global_names.h"  // global names
// sub_14122bed0: function-local static init of "Speed Pass Through" object at 0x1433510c0 (TLS-gated guard at 0x1433510c8).
extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1433510c0;
extern "C" int DAT_1433510c8;

extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void dtor_1417b7560(void);

extern "C" void** sub_14122bed0(void) {
    unsigned __int64 tlsSlotIndex = g_tls_index;  // src: GUESS (medium) per-module TLS slot index
    char* tlsArray = (char*)__readgsqword(0x58);  // src: GUESS (medium) TEB ThreadLocalStoragePointer
    char* moduleTlsBlock = ((char**)tlsArray)[tlsSlotIndex];  // src: GUESS (medium) this module's TLS block
    unsigned __int64 tlsBlockOffset = 0x2a08;  // src: GUESS (low) offset of this guard's slot in the TLS block
    // Fast path: guard already initialised for this thread.
    if (ai_GetSpeedPassThroughString_guard <= *(int*)(moduleTlsBlock + tlsBlockOffset))
        return &ai_GetSpeedPassThroughString_static_data;
    void** obj = &ai_GetSpeedPassThroughString_static_data;  // src: GUESS (medium) the static object being constructed
    try {
        crt_Init_thread_header(&ai_GetSpeedPassThroughString_guard);
        if (ai_GetSpeedPassThroughString_guard != -1)
            return obj;
        BSFixedString_ctor_b0f90(obj, "Speed Pass Through");
        crt_atexit(dtor_1417b7560);
        crt_Init_thread_footer(&ai_GetSpeedPassThroughString_guard);
    } catch (...) {
        throw;
    }
    return obj;
}
