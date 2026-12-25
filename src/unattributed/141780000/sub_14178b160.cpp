// name: StaticObjectAtexitDtor  // src: GUESS (confidence: low) (only stores base vtable into static DAT_1420b0f68; atexit-style cleanup)
// sub_14178b160 -- atexit destructor for the static object at DAT_1420b0f68: the (trivial) dtor only resets the vptr to the
// base vtable vtbl_1418c7880.
#include "global_names.h"  // global names
extern "C" char vtbl_1418c7880[];
extern "C" void* DAT_1420b0f68;
extern "C" void sub_14178b160() {
    g_AutoRegisterFactory_BGSAIWorldLocationRefRadius_IAIWorldLocation_BGSAIWorldLocationFac = vtbl_1418c7880;
}
