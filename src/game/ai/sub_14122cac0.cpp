// name: StrafingController::GetSingleton  // src: GUESS (confidence: medium) (guard-init string "Strafing Controller")
// Thread-safe magic-static accessor for the "Strafing Controller" string-like singleton at DAT_143351108.
#include "global_names.h"  // global names
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" int DAT_143351110;
extern "C" char DAT_143351108[];

extern "C" void BSFixedString_ctor_b0f90(void* self, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void BSFixedString_Release_On_b7610(void);  // 1417b7610

extern "C" void* sub_14122cac0(void) {
    try {
        if (StrafingController_GetSingleton_guard <= _Init_thread_epoch)
            return StrafingController_GetSingleton_static_data;
        crt_Init_thread_header(&StrafingController_GetSingleton_guard);
        if (StrafingController_GetSingleton_guard != -1)
            return StrafingController_GetSingleton_static_data;
        BSFixedString_ctor_b0f90(StrafingController_GetSingleton_static_data, "Strafing Controller");
        crt_atexit(BSFixedString_Release_On_b7610);
        crt_Init_thread_footer(&StrafingController_GetSingleton_guard);
        return StrafingController_GetSingleton_static_data;
    } catch (...) {
        throw;
    }
}
