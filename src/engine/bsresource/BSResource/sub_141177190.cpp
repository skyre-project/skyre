// name: ScaleformFile::GetDefaultFile  // src: GUESS (confidence: medium) (returns a static empty file, size zero and empty name, which entries hold until loaded and never delete)
// sub_141177190 -- thread-safe static initializer for DAT_14333bcd8 and inner static DAT_14219e540
#include <stdint.h>
#include "global_names.h"  // global names
#include "singletons.h"

extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" int DAT_14333bce8;
extern "C" int DAT_14333bcd8;
extern "C" void* DAT_14333bce0;

extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void AtExitDestroy_BSFixedStringCS_Static(void);  // 14173dc40
extern "C" void BSFixedString_Release_On_b5830();  // 1417b5830
extern "C" void crt_Init_thread_abort(void* guard);  // 1415a7c7c

namespace {
struct ThreadInitGuard {
    int* g;
    __forceinline ~ThreadInitGuard() {
        if (g) crt_Init_thread_abort(g);
    }
};
}

extern "C" int* sub_141177190() {
    // per-thread slot used as the "already initialised" epoch for each guard
    int* tlsSlot = &_Init_thread_epoch;  // src: GUESS (medium)
    if (BSResource_InitDefaultPathStatics_guard > *tlsSlot) {
        crt_Init_thread_header(&BSResource_InitDefaultPathStatics_guard);
        if (BSResource_InitDefaultPathStatics_guard == -1) {
            // outer guard: released after DAT_14333bce0 is populated
            ThreadInitGuard outerGuard{&BSResource_InitDefaultPathStatics_guard};  // src: GUESS (medium)
            BSFixedString* emptyString = QEmptyString<BSFixedString>();
            g_BSResource_InitDefaultPathStatics_data = 0;
            BSFixedString_ctor_b1040(&g_BSResource_InitDefaultPathStatics_BSFixedString, emptyString);
            crt_atexit(BSFixedString_Release_On_b5830);
            outerGuard.g = nullptr;
            crt_Init_thread_footer(&BSResource_InitDefaultPathStatics_guard);
            return &g_BSResource_InitDefaultPathStatics_data;
        }
    }
    return &g_BSResource_InitDefaultPathStatics_data;
}
