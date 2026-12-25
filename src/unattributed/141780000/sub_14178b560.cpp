// name: BGSProcedureEat_StaticDtor  // src: GUESS (confidence: medium) (atexit stub resetting a static object's vptr to the base vtable; its caller is BGSProcedureEat::Init)
// sub_14178b560 -- atexit destructor for the static object at DAT_1420b1280: the (trivial) dtor only resets the vptr to the
// base vtable vtbl_1418c8e50.
#include "global_names.h"  // global names
extern "C" char vtbl_1418c8e50[];
extern "C" void* DAT_1420b1280;
extern "C" void sub_14178b560() {
    g_AutoRegisterFactory_BSFixedString_IProcedure_256_6 = vtbl_1418c8e50;
}
