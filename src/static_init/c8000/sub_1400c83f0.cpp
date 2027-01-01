// name: _GLOBAL__sub_I_BSFixedString_Init  // src: GUESS (confidence: medium) (constructs a BSFixedString global from a literal, then registers an atexit destructor)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_14325a0d8[];
extern "C" const char DAT_141b58020[];
extern "C" void sub_1417af390();

extern "C" void sub_1400c83f0() {
    static_object::StringNoexcept(DAT_14325a0d8, str_Empty_19, sub_1417af390);
}
