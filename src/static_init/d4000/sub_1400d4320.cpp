// name: RegisterHavokClassDescriptor  // src: GUESS (confidence: medium) (single call to sub_140ab1660 on a static class object with name string, parent, size and tables)
// sub_1400d4320 (SkyrimSE.exe 1.7.104.0): compiler-generated static-initializer thunk.
// Registers a Havok behavior-graph class descriptor: calls the hkClass
// constructor-like routine sub_140ab1660 on the static class object, passing the
// class name string, its parent class, the instance size and the member /
// enum / attribute tables.  Template family: all siblings differ only in the
// addresses and counts.
#include "global_names.h"  // global names
extern "C" {
extern char DAT_1419c8d30[];
extern char DAT_1419ca028[];
extern char DAT_1420c14a0[];
extern char DAT_14325f670[];
extern char DAT_14325f770[];
extern char str_1419e22e8[];
void hkClass_ctor(void*, const char*, void*, unsigned, void*, int, void*, int, void*, int, void*, void*, int, int);
}

extern "C" void sub_1400d4320()
{
    hkClass_ctor(DAT_14325f670, str_hkbTwistModifier, hkbModifierClass, 144, 0, 0, DAT_1419c8d30, 2, DAT_1420c14a0, 9, DAT_1419ca028, 0, 0, 1);
}
