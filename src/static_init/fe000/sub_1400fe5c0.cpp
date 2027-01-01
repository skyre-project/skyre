// name: FixedString_param2_Init  // src: EXE (constructs the BSFixedString at 1433d39c8 from "param2")
// Static-init thunk: runs sub_140eb0f90 on a global with "param2", then atexit(dtor_1417c07e0).
#include "global_names.h"  // global names
#include <stdlib.h>
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str) throw(...);  // 140eb0f90
extern "C" void BSFixedString_Release(void* string);  // 140eb1100: ~BSFixedString
extern "C" void dtor_1417c07e0(void);

namespace {
struct FixedString {
    char* text;
    __forceinline FixedString() {}
    __forceinline FixedString(const char* source) : FixedString() { BSFixedString_ctor_b0f90(&text, source); }
    __forceinline ~FixedString() { BSFixedString_Release(this); }
};
}
extern "C" FixedString DAT_1433d39c8;

extern "C" int sub_1400fe5c0(void) throw(...) {
    g_strparam2.FixedString::FixedString("param2");
    return atexit(dtor_1417c07e0);
}
