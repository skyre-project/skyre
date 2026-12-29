#include "global_names.h"
// name: StaticInit_RegisterHkClassDescriptor  // src: GUESS (confidence: low) (compiler static-init thunk; one call to sub_140ab1660 passing class name string, parent, size 72, me)
// sub_1400d21e0 (SkyrimSE.exe 1.7.104.0): compiler-generated static-initializer thunk.
// Registers a Havok behavior-graph class descriptor: calls the hkClass
// constructor-like routine sub_140ab1660 on the static class object, passing the
// class name string, its parent class, the instance size and the member /
// enum / attribute tables.  Template family: all siblings differ only in the
// addresses and counts.
extern "C" {
extern char DAT_1419ce680[];
extern char DAT_1419cea60[];
extern char DAT_14325f7f0[];
extern char DAT_14325f870[];
extern char str_1419e2388[];
void hkClass_ctor(void*, const char*, void*, unsigned, void*, int, void*, int, void*, int, void*, void*, int, int);
}

extern "C" void sub_1400d21e0()
{
    hkClass_ctor(DAT_14325f870, str_hkbNode, DAT_14325f7f0, 72, 0, 0, DAT_1419ce680, 2, DAT_1419cea60, 5, 0, 0, 0, 1);
}
