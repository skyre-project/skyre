// name: GlobalStaticObject_AtexitDtor  // src: GUESS (confidence: low) (atexit hook that only resets the vptr of a static object to its base vtable)
// atexit destructor: resets the vptr of the static object at 0x1420b0f60 to its base vtable 0x1418c5038.
#include "global_names.h"  // global names
extern "C" void* DAT_1420b0f60;
extern "C" char DAT_1418c5038[];

extern "C" void sub_14178b110() {
    g_AutoRegisterFactory_BSFixedString_IPackageData_256 = IBSTCreator_IPackageData_vftable;
}
