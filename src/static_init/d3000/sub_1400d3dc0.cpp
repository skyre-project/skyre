#include "global_names.h"
// name: RegisterHavokClassDescriptor_d3000  // src: GUESS (confidence: low) (static initializer calls sub_140ab1660 with class name string, parent, instance size 24, and member )
// sub_1400d3dc0 (SkyrimSE.exe 1.7.104.0): compiler-generated static-initializer thunk.
// Registers a Havok behavior-graph class descriptor: calls the hkClass
// constructor-like routine sub_140ab1660 on the static class object, passing the
// class name string, its parent class, the instance size and the member /
// enum / attribute tables.  Template family: all siblings differ only in the
// addresses and counts.
extern "C" {
extern char DAT_1419c3868[];
extern char DAT_14325c340[];
extern char DAT_14325c3c0[];
extern char str_1419ddc28[];
void hkClass_ctor(void*, const char*, void*, unsigned, void*, int, void*, int, void*, int, void*, void*, int, int);
}

extern "C" void sub_1400d3dc0()
{
    hkClass_ctor(DAT_14325c340, str_hkbStringCondition, DAT_14325c3c0, 24, 0, 0, 0, 0, DAT_1419c3868, 1, 0, 0, 0, 0);
}
