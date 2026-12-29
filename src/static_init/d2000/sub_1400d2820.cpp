// name: RegisterHkClassDescriptor  // src: GUESS (confidence: low) (single call to sub_140ab1660 passing class name string, parent, instance size 288, member and enum t)
// sub_1400d2820 (SkyrimSE.exe 1.7.104.0): compiler-generated static-initializer thunk.
// Registers a Havok behavior-graph class descriptor: calls the hkClass
// constructor-like routine sub_140ab1660 on the static class object, passing the
// class name string, its parent class, the instance size and the member /
// enum / attribute tables.  Template family: all siblings differ only in the
// addresses and counts.
#include "global_names.h"  // global names
extern "C" {
extern char DAT_1419c8b10[];
extern char DAT_1419cf760[];
extern char DAT_1420c08f0[];
extern char DAT_14325ee50[];
extern char DAT_14325f770[];
extern char str_1419e1500[];
void hkClass_ctor(void*, const char*, void*, unsigned, void*, int, void*, int, void*, int, void*, void*, int, int);
}

extern "C" void sub_1400d2820()
{
    hkClass_ctor(DAT_14325ee50, str_hkbProxyModifier, hkbModifierClass, 288, 0, 0, DAT_1419cf760, 2, DAT_1420c08f0, 29, DAT_1419c8b10, 0, 0, 1);
}
