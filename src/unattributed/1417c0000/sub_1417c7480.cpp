// name: StaticObject_AtExitDtor  // src: GUESS (confidence: low) (atexit-registered dtor only resets vptr of static at DAT_1420d9820 to base vtable)
// sub_1417c7480 -- atexit destructor for the static object at DAT_1420d9820: the (trivial) dtor only resets the vptr to the
// base vtable vtbl_141b522f8.
#include "global_names.h"  // global names
extern "C" char vtbl_141b522f8[];
extern "C" void* DAT_1420d9820;
extern "C" void sub_1417c7480() {
    g_BSStreamSystemUtility = vtbl_141b522f8;
}
