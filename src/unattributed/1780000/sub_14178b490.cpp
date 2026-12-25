// name: StaticObject_AtExitDtor  // src: GUESS (confidence: medium) (atexit cleanup that only resets the vptr of static DAT_1420b1170 to its base vtable)
// sub_14178b490 -- atexit destructor for the static object at DAT_1420b1170: the (trivial) dtor only resets the vptr to the
// base vtable vtbl_1418c8e50.
#include "global_names.h"  // global names
extern "C" char vtbl_1418c8e50[];
extern "C" void* DAT_1420b1170;
extern "C" void sub_14178b490() {
    g_AutoRegisterFactory_BSFixedString_IProcedure_256_3 = vtbl_1418c8e50;
}
