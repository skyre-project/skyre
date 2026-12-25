// name: GetAngleGainString  // src: GUESS (confidence: medium) (static "Angle Gain" BSFixedString with atexit dtor)
#include <intrin.h>
#include "global_names.h"  // global names
// Function-local static init guard (TLS-indexed fast path) constructing "Angle Gain" and registering its atexit dtor.
extern "C" char DAT_1433510a8[];
extern "C" int DAT_1433510b0;
extern "C" unsigned int DAT_14369a278;
extern "C" void BSFixedString_Release_On_b7540(void);  // 1417b7540
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c

extern "C" unsigned long long* sub_14122b5e0() {
    // Fast path: guard already initialised for this thread's TLS slot.
    if (GetAngleGainString_guard <= *(int*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x2a08))
        return (unsigned long long*)GetAngleGainString_static_data;
    crt_Init_thread_header(&GetAngleGainString_guard);
    if (GetAngleGainString_guard != -1)
        return (unsigned long long*)GetAngleGainString_static_data;
    try {
        BSFixedString_ctor_b0f90(GetAngleGainString_static_data, "Angle Gain");
        crt_atexit(BSFixedString_Release_On_b7540);
    } catch (...) {
        throw;
    }
    crt_Init_thread_footer(&GetAngleGainString_guard);
    return (unsigned long long*)GetAngleGainString_static_data;
}
