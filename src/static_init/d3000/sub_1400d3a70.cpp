#include "global_names.h"
// name: RegisterHkClassDescriptor  // src: GUESS (confidence: low) (single call to sub_140ab1660 with class-name string, parent, instance size 120, member tables)
// sub_1400d3a70 (SkyrimSE.exe 1.7.104.0): compiler-generated static-initializer thunk.
// Registers a Havok behavior-graph class descriptor: calls the hkClass
// constructor-like routine sub_140ab1660 on the static class object, passing the
// class name string, its parent class, the instance size and the member /
// enum / attribute tables.  Template family: all siblings differ only in the
// addresses and counts.
extern "C" {
extern char DAT_1419c89a8[];
extern char DAT_1419cfba0[];
extern char DAT_14325f7f0[];
extern char DAT_143260260[];
extern char str_1419e2bb8[];
void hkClass_ctor(void*, const char*, void*, unsigned, void*, int, void*, int, void*, int, void*, void*, int, int);
}

extern "C" void sub_1400d3a70()
{
    hkClass_ctor(DAT_143260260, str_hkbStateMachineStateInfo, DAT_14325f7f0, 120, 0, 0, 0, 0, DAT_1419cfba0, 9, DAT_1419c89a8, 0, 0, 4);
}
