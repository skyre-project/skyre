// name: StaticInit_LowMediumHighStrings  // src: GUESS (confidence: medium) (constructs three BSFixedString globals from "low", "medium", "high", then registers atexit dtor)
// sub_140101b60: static init of three string-table entries ("low","medium","high"), then atexit(dtor).
#include "global_names.h"  // global names
#include <stdlib.h>
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str) throw(...);  // 140eb0f90
extern "C" void BSFixedString_Release(void* string);  // 140eb1100: ~BSFixedString
extern "C" void dtor_1417c2300(void);

namespace {
struct FixedString {
    char* text;
    __forceinline FixedString(const char* source) { BSFixedString_ctor_b0f90(&text, source); }
    __forceinline ~FixedString() { BSFixedString_Release(this); }
};
struct Names {
    FixedString low, medium, high;
    __forceinline Names() : low("low"), medium("medium"), high("high") {}
};
}
extern "C" Names DAT_143435f78;

extern "C" int sub_140101b60(void) throw(...) {
    g_strlow.Names::Names();
    return atexit(dtor_1417c2300);
}
