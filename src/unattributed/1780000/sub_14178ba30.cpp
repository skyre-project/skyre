// name: StaticObject_AtExitDtor  // src: GUESS (confidence: low) (atexit stub that only resets the vptr of DAT_1420b1cf8 to a base vtable)
// sub_14178ba30 -- atexit destructor for the static object at DAT_1420b1cf8: the (trivial) dtor only resets the vptr to the
// base vtable vtbl_1418c8e50.
#include "global_names.h"  // global names
extern "C" char vtbl_1418c8e50[];
extern "C" void* DAT_1420b1cf8;
extern "C" void sub_14178ba30() {
    g_AutoRegisterFactory_BSFixedString_IProcedure_256_27 = vtbl_1418c8e50;
}
