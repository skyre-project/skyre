// name: RegisterHkClassDescriptor  // src: GUESS (confidence: low) (static initializer calling sub_140ab1660 with class-name string, parent, instance size 32, member ta)
// sub_1400d3800 (SkyrimSE.exe 1.7.104.0): compiler-generated static-initializer thunk.
// Registers a Havok behavior-graph class descriptor: calls the hkClass
// constructor-like routine sub_140ab1660 on the static class object, passing the
// class name string, its parent class, the instance size and the member /
// enum / attribute tables.  Template family: all siblings differ only in the
// addresses and counts.
#include "global_names.h"  // global names
extern "C" {
extern char DAT_1419c79e0[];
extern char DAT_14325acd0[];
extern char DAT_1432601e0[];
extern char str_1419e2b68[];
void hkClass_ctor(void*, const char*, void*, unsigned, void*, int, void*, int, void*, int, void*, void*, int, int);
}

extern "C" void sub_1400d3800()
{
    hkClass_ctor(DAT_1432601e0, str_hkbStateMachineEventPropertyArray, hkReferencedObjectClass, 32, 0, 0, 0, 0, DAT_1419c79e0, 1, 0, 0, 0, 0);
}
