// name: StaticObject_AtExitDtor  // src: GUESS (confidence: medium) (atexit stub that only resets the vptr of static object DAT_1420b1368 to the base vtable)
// sub_14178b5b0 -- atexit destructor for the static object at DAT_1420b1368: the (trivial) dtor only resets the vptr to the
// base vtable vtbl_1418c8e50.
#include "global_names.h"  // global names
extern "C" char vtbl_1418c8e50[];
extern "C" void* DAT_1420b1368;
extern "C" void sub_14178b5b0() {
    g_AutoRegisterFactory_BSFixedString_IProcedure_256_7 = vtbl_1418c8e50;
}
