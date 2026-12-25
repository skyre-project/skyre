// name: StaticObjectAtexitDtor  // src: GUESS (confidence: low) (atexit stub that only resets the vptr of static DAT_1420b0fa0 to base vtable)
// sub_14178b2f0 -- atexit destructor for the static object at DAT_1420b0fa0: the (trivial) dtor only resets the vptr to the
// base vtable vtbl_1418c79c0.
#include "global_names.h"  // global names
extern "C" char vtbl_1418c79c0[];
extern "C" void* DAT_1420b0fa0;
extern "C" void sub_14178b2f0() {
    g_AutoRegisterFactory_BSFixedString_IProcedureTreeItem_32_5 = vtbl_1418c79c0;
}
