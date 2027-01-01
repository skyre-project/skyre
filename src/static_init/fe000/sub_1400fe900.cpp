// name: StaticInit_BSFixedString_fe900  // src: GUESS (confidence: medium) (constructs a global BSFixedString from a literal, then registers its dtor via atexit)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1433d3a28[];
extern "C" char DAT_141b58020[];
extern "C" void BSFixedString_Release_On_c08b0();

extern "C" void sub_1400fe900() {
    static_object::StringNoexcept(DAT_1433d3a28, str_Empty_19, BSFixedString_Release_On_c08b0);
}
