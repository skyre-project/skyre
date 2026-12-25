// name: InitStaticBSFixedString  // src: GUESS (confidence: medium) (constructs global BSFixedString from literal via ctor8, then registers atexit dtor)
// sub_14009a6d0: static-init thunk; registers atexit dtor for DAT_14322fe70 after sub_140eb0f90 init.
#include "global_names.h"  // global names
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_141793b20(void);
extern "C" char DAT_14322fe70[];
extern "C" char DAT_141b58020[];

extern "C" int sub_14009a6d0() {
    try {
        BSFixedString_ctor_b0f90((char**)DAT_14322fe70, str_Empty_19);
    } catch (...) {
        throw;
    }
    return crt_atexit(dtor_141793b20);
}
