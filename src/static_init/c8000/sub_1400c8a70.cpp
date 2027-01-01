// name: StaticInit_BSFixedString_Global  // src: GUESS (confidence: medium) (constructs a global BSFixedString from a literal via ctor8, then registers atexit dtor)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_14325a1a8[];
extern "C" const char DAT_141b58020[];
extern "C" void sub_1417af530();

extern "C" void sub_1400c8a70() {
    static_object::StringNoexcept(DAT_14325a1a8, str_Empty_19, sub_1417af530);
}
