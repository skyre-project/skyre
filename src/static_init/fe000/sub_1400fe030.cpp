// name: StaticInit_BSFixedString_fe000  // src: GUESS (confidence: medium) (constructs global BSFixedString at 0x1433d3800 via ctor8, then registers its dtor with atexit)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1433d3800[];
extern "C" char DAT_141b58020[];
extern "C" void sub_1417c05a0();

extern "C" void sub_1400fe030() {
    static_object::StringNoexcept(DAT_1433d3800, str_Empty_19, sub_1417c05a0);
}
