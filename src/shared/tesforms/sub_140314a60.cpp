// name: GetSingletonInstance  // src: GUESS (confidence: low) (thread-safe lazy init of a global, atexit-registered destructor, returns its address)
// Thread-safe static initializer for DAT_14219e550.
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" void* BGSLocalizedString_ctor_0d060(long long* out, const char* name);  // 14020d060
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void BSFixedString_Release_On_3dc30();  // 14173dc30

extern "C" char DAT_141b58020;
extern "C" long long DAT_14219e550;
extern "C" int DAT_14219e558;
extern "C" unsigned int _tls_index;
extern "C" __declspec(thread) int _Init_thread_epoch;

namespace {
struct InitGuard {
    int* g;
    __forceinline ~InitGuard() {
        if (g)
            crt_Init_thread_footer(g);
    }
};
}  // namespace

extern "C" void* sub_140314a60() {
    if (TESNPC_InitializeData_guard > _Init_thread_epoch) {
        crt_Init_thread_header(&TESNPC_InitializeData_guard);
        if (TESNPC_InitializeData_guard == -1) {
            InitGuard guard{&TESNPC_InitializeData_guard};
            BGSLocalizedString_ctor_0d060(&g_BGSLocalizedString, &str_Empty_19);
            crt_atexit(BSFixedString_Release_On_3dc30);
        }
    }
    return &g_BGSLocalizedString;
}
