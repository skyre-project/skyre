// name: _GLOBAL__sub_I_BSFixedString_c8000  // src: GUESS (confidence: medium) (one-shot BSFixedString constructor on a global from a literal, then atexit dtor registration)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_14325a0f8[];
extern "C" const char DAT_141b58020[];
extern "C" void sub_1417af3d0();

extern "C" void sub_1400c84f0() {
    static_object::StringNoexcept(DAT_14325a0f8, str_Empty_19, sub_1417af3d0);
}
