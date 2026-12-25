// AngleController: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AngleController.h
#include "types/AngleController.h"
#include <intrin.h>
#include "global_names.h"  // global names
extern "C" long long DAT_143351090;
extern "C" int DAT_143351098;
extern "C" unsigned int DAT_14369a278;
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);
extern "C" int crt_atexit(void (*func)(void));
extern "C" void crt_Init_thread_footer(void* guard);
extern "C" void crt_Init_thread_header(void* guard);
extern "C" void BSFixedString_Release_On_b7520(void);

// sub_14122af40  name: AngleController::GetSingleton  // src: GUESS (confidence: medium) (function-local static initialised with "Angle Controller")
// Function-local static "Angle Controller" singleton accessor with thread-safe init guard.
// static
long long* AngleController::GetSingleton() {
    SKD_FN(14122af40);
    long long* singleton;  // src: GUESS (medium) (returned pointer to the static singleton storage)
    try {
        // Per-thread slot index (TLS block lookup below).
        unsigned int threadIndex = g_tls_index;  // src: GUESS (medium) (indexes the TLS slot table)
        if (AngleController_GetSingleton_guard > *(int*)(((char**)__readgsqword(0x58))[threadIndex] + 0x2A08)) {
            // Guard: wait on the init lock; the first caller constructs the singleton.
            crt_Init_thread_header(&AngleController_GetSingleton_guard);
            if (AngleController_GetSingleton_guard == -1) {
                // Construct the "Angle Controller" name string and register teardown.
                BSFixedString_ctor_b0f90(&AngleController_GetSingleton_static_data, "Angle Controller");
                crt_atexit(BSFixedString_Release_On_b7520);
                crt_Init_thread_footer(&AngleController_GetSingleton_guard);
            }
        }
        singleton = &AngleController_GetSingleton_static_data;
    } catch (...) {
        throw;
    }
    return singleton;  // src: GUESS (low)
}
