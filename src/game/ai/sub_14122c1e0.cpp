// name: GetAnglePassThroughVariableName  // src: GUESS (confidence: medium) (function-local static BSFixedString built once from "Angle Pass Through", returned from cache)
// sub_14122c1e0: function-local static "Angle Pass Through" accessor (thread-safe static init, guard 1433510e0).
#include "global_names.h"  // global names
extern "C" char DAT_1433510d8[];
extern "C" int DAT_1433510e0;
extern "C" __declspec(thread) int boot_tls2a08;  // _Init_thread_epoch
extern "C" void dtor_1417b7580(void);

extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90: detail::BSFixedString ctor
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c

// Returns the cached storage; the fast path skips the guard when this thread's epoch is already up to date.
extern "C" void* sub_14122c1e0(void) {
    try {
        if (GetAnglePassThroughVariableName_guard <= boot_tls2a08)
            return GetAnglePassThroughVariableName_static_data;
        crt_Init_thread_header(&GetAnglePassThroughVariableName_guard);
        if (GetAnglePassThroughVariableName_guard != -1)
            return GetAnglePassThroughVariableName_static_data;
        // First use: construct the "Angle Pass Through" string once, then register its destructor.
        BSFixedString_ctor_b0f90(GetAnglePassThroughVariableName_static_data, "Angle Pass Through");
        crt_atexit(dtor_1417b7580);
        crt_Init_thread_footer(&GetAnglePassThroughVariableName_guard);
        return GetAnglePassThroughVariableName_static_data;
    } catch (...) {
        throw;
    }
}
