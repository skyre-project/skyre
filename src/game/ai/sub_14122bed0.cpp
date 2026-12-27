// name: ai_GetSpeedPassThroughString  // src: GUESS (confidence: medium) (function-local static guard constructs BSFixedString from "Speed Pass Through" literal, registers at)
#include <intrin.h>
#include "global_names.h"  // global names
// sub_14122bed0: function-local static init of "Speed Pass Through" object at 0x1433510c0 (TLS-gated guard at 0x1433510c8).
extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1433510c0;
extern "C" int DAT_1433510c8;

extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str) throw(...);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void dtor_1417b7560(void);

extern "C" void BSFixedString_Release(char** str);  // 140eb1100
namespace {
struct SkdStaticName {  // a BSFixedString with a static lifetime
    char* data;
    __forceinline SkdStaticName(const char* s) { BSFixedString_ctor_b0f90(&data, s); }
    __forceinline ~SkdStaticName() { BSFixedString_Release(&data); }
};
}

extern "C" void** sub_14122bed0(void) throw(...) {
    // src: GUESS (medium) per-module TLS slot index
    // src: GUESS (medium) TEB ThreadLocalStoragePointer
    // src: GUESS (medium) this module's TLS block
    // src: GUESS (low) offset of this guard's slot in the TLS block
    // src: GUESS (medium) the static object being constructed
    static SkdStaticName name("Speed Pass Through");
    return (void**)&name;
}
