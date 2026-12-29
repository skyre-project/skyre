// name: StaticInit_RegisterHavokClassDescriptor  // src: GUESS (confidence: low) (static-init thunk calling sub_140ab1660 with a class name string, parent, size and member tables)
// sub_1400d2ef0 (SkyrimSE.exe 1.7.104.0): compiler-generated static-initializer thunk.
// Registers a Havok behavior-graph class descriptor: calls the hkClass
// constructor-like routine sub_140ab1660 on the static class object, passing the
// class name string, its parent class, the instance size and the member /
// enum / attribute tables.  Template family: all siblings differ only in the
// addresses and counts.
#include "global_names.h"  // global names
extern "C" {
extern char DAT_1419c73c0[];
extern char DAT_1419c8960[];
extern char DAT_14325f210[];
extern char DAT_14325f770[];
extern char str_1419e1b70[];
void hkClass_ctor(void*, const char*, void*, unsigned, void*, int, void*, int, void*, int, void*, void*, int, int);
}

extern "C" void sub_1400d2ef0()
{
    hkClass_ctor(DAT_14325f210, str_hkbRotateCharacterModifier, hkbModifierClass, 128, 0, 0, 0, 0, DAT_1419c73c0, 4, DAT_1419c8960, 0, 0, 1);
}
