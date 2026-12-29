#include "global_names.h"
// name: RegisterHkClassDescriptor  // src: GUESS (confidence: low) (one call to sub_140ab1660 on static class object with name string, parent, size, and member tables; )
// sub_1400d2380 (SkyrimSE.exe 1.7.104.0): compiler-generated static-initializer thunk.
// Registers a Havok behavior-graph class descriptor: calls the hkClass
// constructor-like routine sub_140ab1660 on the static class object, passing the
// class name string, its parent class, the instance size and the member /
// enum / attribute tables.  Template family: all siblings differ only in the
// addresses and counts.
extern "C" {
extern char DAT_1419c1e10[];
extern char DAT_1419cdf18[];
extern char DAT_1420bf3a0[];
extern char DAT_14325cc90[];
extern char DAT_14325d230[];
extern char str_1419de9a8[];
void hkClass_ctor(void*, const char*, void*, unsigned, void*, int, void*, int, void*, int, void*, void*, int, int);
}

extern "C" void sub_1400d2380()
{
    hkClass_ctor(DAT_14325d230, str_hkbPoseMatchingGenerator, DAT_14325cc90, 240, 0, 0, DAT_1419cdf18, 1, DAT_1420bf3a0, 18, DAT_1419c1e10, 0, 0, 2);
}
