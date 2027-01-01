// name: StaticInit_BSFixedString_Global  // src: GUESS (confidence: medium) (constructs a BSFixedString global from a literal, then registers atexit dtor)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1433d3770[];
extern "C" char DAT_141b58020[];
extern "C" void sub_1417c04c0();

extern "C" void sub_1400fdd00() {
    static_object::StringNoexcept(DAT_1433d3770, str_Empty_19, sub_1417c04c0);
}
