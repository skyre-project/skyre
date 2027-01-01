// name: _GLOBAL__sub_I_BSFixedString_c8000  // src: GUESS (confidence: medium) (constructs a BSFixedString global from a literal, then registers its atexit destructor)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_14325a1c0[];
extern "C" const char DAT_141b58020[];
extern "C" void sub_1417af730();

extern "C" void sub_1400c8c90() {
    static_object::StringNoexcept(DAT_14325a1c0, str_Empty_19, sub_1417af730);
}
