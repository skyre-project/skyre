// name: StaticInit_BSFixedString_Default  // src: GUESS (confidence: medium) (constructs a BSFixedString from "Default" into a global, then registers its dtor via atexit)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1433d3960[];
extern "C" char DAT_141b58020[];
extern "C" void sub_1417c0720();

extern "C" void sub_1400fe2c0() {
    static_object::StringNoexcept(DAT_1433d3960, str_Empty_19, sub_1417c0720);
}
