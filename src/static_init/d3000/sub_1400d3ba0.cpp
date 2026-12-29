// name: RegisterHavokClassDescriptor  // src: GUESS (confidence: medium) (static initializer passing class name string, instance size 32, and member tables to sub_140ab1660)
// sub_1400d3ba0 (SkyrimSE.exe 1.7.104.0): compiler-generated static-initializer thunk.
// Registers a Havok behavior-graph class descriptor: calls the hkClass
// constructor-like routine sub_140ab1660 on the static class object, passing the
// class name string, its parent class, the instance size and the member /
// enum / attribute tables.  Template family: all siblings differ only in the
// addresses and counts.
#include "global_names.h"  // global names
extern "C" {
extern char DAT_1419c6ad0[];
extern char DAT_14325acd0[];
extern char DAT_143260160[];
extern char str_1419e2b18[];
void hkClass_ctor(void*, const char*, void*, unsigned, void*, int, void*, int, void*, int, void*, void*, int, int);
}

extern "C" void sub_1400d3ba0()
{
    hkClass_ctor(DAT_143260160, str_hkbStateMachineTransitionInfoArray, hkReferencedObjectClass, 32, 0, 0, 0, 0, DAT_1419c6ad0, 1, 0, 0, 0, 0);
}
