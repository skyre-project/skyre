// name: RegisterHavokClassDescriptor  // src: GUESS (confidence: low) (static initializer calling sub_140ab1660 with class name string, parent, instance size, and member t)
// sub_1400d1d00 (SkyrimSE.exe 1.7.104.0): compiler-generated static-initializer thunk.
// Registers a Havok behavior-graph class descriptor: calls the hkClass
// constructor-like routine sub_140ab1660 on the static class object, passing the
// class name string, its parent class, the instance size and the member /
// enum / attribute tables.  Template family: all siblings differ only in the
// addresses and counts.
#include "global_names.h"  // global names
extern "C" {
extern char DAT_1419c8360[];
extern char DAT_1419c8dc0[];
extern char DAT_14325ed00[];
extern char DAT_14325f770[];
extern char str_1419e1220[];
void hkClass_ctor(void*, const char*, void*, unsigned, void*, int, void*, int, void*, int, void*, void*, int, int);
}

extern "C" void sub_1400d1d00()
{
    hkClass_ctor(DAT_14325ed00, str_hkbMoveCharacterModifier, hkbModifierClass, 112, 0, 0, 0, 0, DAT_1419c8360, 2, DAT_1419c8dc0, 0, 0, 0);
}
