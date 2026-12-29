// name: RegisterBehaviorClassDescriptor  // src: GUESS (confidence: medium) (static-init thunk passing class name, parent, instance size and member tables to sub_140ab1660)
// sub_1400d2670 (SkyrimSE.exe 1.7.104.0): compiler-generated static-initializer thunk.
// Registers a Havok behavior-graph class descriptor: calls the hkClass
// constructor-like routine sub_140ab1660 on the static class object, passing the
// class name string, its parent class, the instance size and the member /
// enum / attribute tables.  Template family: all siblings differ only in the
// addresses and counts.
#include "global_names.h"  // global names
extern "C" {
extern char DAT_1420c1630[];
extern char DAT_14325acd0[];
extern char DAT_14325f8f0[];
extern char str_1419e23a0[];
void hkClass_ctor(void*, const char*, void*, unsigned, void*, int, void*, int, void*, int, void*, void*, int, int);
}

extern "C" void sub_1400d2670()
{
    hkClass_ctor(hkbProjectDataClass, str_hkbProjectData, hkReferencedObjectClass, 48, 0, 0, 0, 0, DAT_1420c1630, 3, 0, 0, 0, 2);
}
