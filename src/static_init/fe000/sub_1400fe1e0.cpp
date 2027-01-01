// name: Static_InitDefaultFixedString  // src: GUESS (confidence: medium) (constructs a BSFixedString from "Default" into a global, then registers an atexit destructor)
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1433d38c8[];
extern "C" char DAT_141b58020[];
extern "C" void sub_1417c0670();

extern "C" void sub_1400fe1e0() {
    static_object::StringNoexcept(g_sEmptyStateNameC, str_Empty_19, sub_1417c0670);
}
