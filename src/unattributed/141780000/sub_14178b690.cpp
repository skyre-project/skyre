// name: StaticObject_AtexitDtor  // src: GUESS (confidence: low) (atexit stub only writes base vtable pointer to a static object)
// sub_14178b690 -- atexit destructor for the static object at DAT_1420b1518: the (trivial) dtor only resets the vptr to the
// base vtable vtbl_1418c8e50.
#include "global_names.h"  // global names
extern "C" char vtbl_1418c8e50[];
extern "C" void* DAT_1420b1518;
extern "C" void sub_14178b690() {
    g_AutoRegisterFactory_BSFixedString_IProcedure_256_10 = vtbl_1418c8e50;
}
