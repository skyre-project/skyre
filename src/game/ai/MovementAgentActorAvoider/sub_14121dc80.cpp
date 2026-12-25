// name: GetActorAvoiderSingleton  // src: GUESS (confidence: medium) (magic-static init of "Actor Avoider" singleton)
#include <intrin.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names

// sub_14121dc80: magic-static accessor for "Actor Avoider" singleton with TLS-gated init guard
namespace {
struct Guard {
    ~Guard() {}
};
}
extern "C" char DAT_143350b40[];
extern "C" int DAT_143350b48;
extern "C" unsigned int DAT_14369a278;
extern "C" void BSFixedString_Release_On_b6df0(void);  // 1417b6df0
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c

extern "C" char** sub_14121dc80(void) {
    Guard g;
    // per-thread block selected by TLS index; +0x2A08 holds this thread's guard counter
    ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium)
    // fast path: singleton already initialised for this thread
    if (GetActorAvoiderSingleton_guard <= tlsBlock->initThreadEpoch)
        return (char**)GetActorAvoiderSingleton_static_data;
    crt_Init_thread_header(&GetActorAvoiderSingleton_guard);
    // another thread finished initialisation while we waited
    if (GetActorAvoiderSingleton_guard != -1)
        return (char**)GetActorAvoiderSingleton_static_data;
    BSFixedString_ctor_b0f90(GetActorAvoiderSingleton_static_data, "Actor Avoider");
    crt_atexit(BSFixedString_Release_On_b6df0);
    crt_Init_thread_footer(&GetActorAvoiderSingleton_guard);
    return (char**)GetActorAvoiderSingleton_static_data;
}
