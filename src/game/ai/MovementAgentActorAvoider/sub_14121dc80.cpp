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
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str) throw(...);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c

extern "C" void BSFixedString_Release(char** str);  // 140eb1100
namespace {
struct SkdStaticName {  // a BSFixedString with a static lifetime
    char* data;
    __forceinline SkdStaticName(const char* s) { BSFixedString_ctor_b0f90(&data, s); }
    __forceinline ~SkdStaticName() { BSFixedString_Release(&data); }
};
}

extern "C" char** sub_14121dc80(void) throw(...) {
    // src: GUESS (medium)
    static SkdStaticName name("Actor Avoider");
    return (char**)&name;
}
