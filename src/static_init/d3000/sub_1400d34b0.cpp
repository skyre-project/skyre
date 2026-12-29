// name: RegisterHavokClassDescriptor  // src: GUESS (confidence: low) (static initializer that calls one routine with a class-name string, parent, instance size 128, and m)
// sub_1400d34b0 (SkyrimSE.exe 1.7.104.0): compiler-generated static-initializer thunk.
// Registers a Havok behavior-graph class descriptor: calls the hkClass
// constructor-like routine sub_140ab1660 on the static class object, passing the
// class name string, its parent class, the instance size and the member /
// enum / attribute tables.  Template family: all siblings differ only in the
// addresses and counts.
#include "global_names.h"  // global names
extern "C" {
extern char DAT_1419c9b60[];
extern char DAT_1419ca210[];
extern char DAT_14325f3f0[];
extern char DAT_14325f770[];
extern char str_1419e1ea8[];
void hkClass_ctor(void*, const char*, void*, unsigned, void*, int, void*, int, void*, int, void*, void*, int, int);
}

extern "C" void sub_1400d34b0()
{
    hkClass_ctor(DAT_14325f3f0, str_hkbSetWorldFromModelModifier, hkbModifierClass, 128, 0, 0, 0, 0, DAT_1419c9b60, 4, DAT_1419ca210, 0, 0, 0);
}
