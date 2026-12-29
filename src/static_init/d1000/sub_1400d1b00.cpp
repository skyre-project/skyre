// name: StaticInit_RegisterhkClassDescriptor  // src: GUESS (confidence: low) (single call to sub_140ab1660 passing class name string, parent, size and tables; compiler static-ini)
// sub_1400d1b00 (SkyrimSE.exe 1.7.104.0): compiler-generated static-initializer thunk.
// Registers a Havok behavior-graph class descriptor: calls the hkClass
// constructor-like routine sub_140ab1660 on the static class object, passing the
// class name string, its parent class, the instance size and the member /
// enum / attribute tables.  Template family: all siblings differ only in the
// addresses and counts.
#include "global_names.h"  // global names
extern "C" {
extern char DAT_1419ca510[];
extern char DAT_14325eb00[];
extern char DAT_14325f770[];
extern char str_1419e0ec8[];
void hkClass_ctor(void*, const char*, void*, unsigned, void*, int, void*, int, void*, int, void*, void*, int, int);
}

extern "C" void sub_1400d1b00()
{
    hkClass_ctor(DAT_14325eb00, str_hkbModifierList, hkbModifierClass, 96, 0, 0, 0, 0, DAT_1419ca510, 1, 0, 0, 0, 0);
}
