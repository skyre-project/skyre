// name: Papyrus_Game_GetLocalizedNameForAmiibo  // src: EXE (Papyrus native registration "Game"."GetLocalizedNameForAmiibo")
// sub_140a25990: TLS-guarded lazy init of static object DAT_143259e98 (Amiibo support), registers atexit dtor.
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" char DAT_143259e98[];
extern "C" int DAT_143259ea0;
extern "C" unsigned int DAT_14369a278;
extern "C" void BSFixedString_Release_On_aedd0(void);  // 1417aedd0

extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str) throw(...);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c

namespace {
struct FootGuard {
    int* g;
    ~FootGuard() { crt_Init_thread_footer(g); }
};
}

extern "C" void BSFixedString_Release(char** str);  // 140eb1100
namespace {
struct SkdStaticName {  // a BSFixedString with a static lifetime
    char* data;
    __forceinline SkdStaticName(const char* s) { BSFixedString_ctor_b0f90(&data, s); }
    __forceinline ~SkdStaticName() { BSFixedString_Release(&data); }
};
}

extern "C" void* sub_140a25990() throw(...) {
    // src: GUESS (low)
    static SkdStaticName name("No support for Amiibos!");
    return &name;
}
