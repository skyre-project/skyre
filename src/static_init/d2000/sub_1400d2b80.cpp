// name: RegisterhkClassDescriptor  // src: GUESS (confidence: medium) (static initializer calls sub_140ab1660 with class name string, parent, size 80, member tables)
// sub_1400d2b80 (SkyrimSE.exe 1.7.104.0): compiler-generated static-initializer thunk.
// Registers a Havok behavior-graph class descriptor: calls the hkClass
// constructor-like routine sub_140ab1660 on the static class object, passing the
// class name string, its parent class, the instance size and the member /
// enum / attribute tables.  Template family: all siblings differ only in the
// addresses and counts.
#include "global_names.h"  // global names
extern "C" {
extern char DAT_1419c6ec0[];
extern char DAT_14325d330[];
extern char DAT_14325d3b0[];
extern char str_1419deb40[];
void hkClass_ctor(void*, const char*, void*, unsigned, void*, int, void*, int, void*, int, void*, void*, int, int);
}

extern "C" void sub_1400d2b80()
{
    hkClass_ctor(DAT_14325d330, str_hkbReferencePoseGenerator, hkbGeneratorClass, 80, 0, 0, 0, 0, DAT_1419c6ec0, 1, 0, 0, 0, 0);
}
