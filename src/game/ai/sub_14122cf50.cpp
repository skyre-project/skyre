// name: GetLargeDeltaIdleString  // src: GUESS (confidence: medium) (static-local init with "Large Delta Idle" literal)
// Static-local singleton getter: TLS-indexed fast path, thread-safe init, atexit dtor registration (sub_14122cf50).
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
struct ScopeGuard {
    void* p;
    ScopeGuard(void* v) : p(v) {}
    ~ScopeGuard() {}
};
}

extern "C" int DAT_143351128;
extern "C" long long DAT_143351120;
extern "C" unsigned int DAT_14369a278;

extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void BSFixedString_Release_On_b7630(void);  // 1417b7630

extern "C" unsigned long long* sub_14122cf50() {
    unsigned int tlsIndex = g_tls_index;  // src: GUESS (medium) (TLS slot index global)
    ModuleTlsBlock** tlsArray = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium) (TEB thread-local storage pointer)
    ScopeGuard scope(&GetLargeDeltaIdleString_static_data);  // src: GUESS (low) (RAII guard object, no visible use)
    if (GetLargeDeltaIdleString_guard <= tlsArray[tlsIndex]->initThreadEpoch) {
        return (unsigned long long*)&GetLargeDeltaIdleString_static_data;
    }
    crt_Init_thread_header(&GetLargeDeltaIdleString_guard);
    if (GetLargeDeltaIdleString_guard != -1) {
        return (unsigned long long*)&GetLargeDeltaIdleString_static_data;
    }
    BSFixedString_ctor_b0f90(&GetLargeDeltaIdleString_static_data, "Large Delta Idle");
    crt_atexit(BSFixedString_Release_On_b7630);
    crt_Init_thread_footer(&GetLargeDeltaIdleString_guard);
    return (unsigned long long*)&GetLargeDeltaIdleString_static_data;
}
