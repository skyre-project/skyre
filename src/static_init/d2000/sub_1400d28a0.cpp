// name: `dynamic initializer for 'hkbProxyModifierProxyInfoClass''  // src: LE_MAP (??__EhkbProxyModifierProxyInfoClass@@YAXXZ, matched by unique string "hkbProxyModifierProxyInfo")
// sub_1400d28a0 (SkyrimSE.exe 1.7.104.0): compiler-generated static-initializer thunk.
// Registers a Havok behavior-graph class descriptor: calls the hkClass
// constructor-like routine sub_140ab1660 on the static class object, passing the
// class name string, its parent class, the instance size and the member /
// enum / attribute tables.  Template family: all siblings differ only in the
// addresses and counts.
#include "global_names.h"  // global names
extern "C" {
extern char DAT_1419c2920[];
extern char DAT_1419c4830[];
extern char DAT_14325ee00[];
extern char str_1419e13a0[];
void hkClass_ctor(void*, const char*, void*, unsigned, void*, int, void*, int, void*, int, void*, void*, int, int);
}

extern "C" void sub_1400d28a0()
{
    hkClass_ctor(hkbProxyModifierProxyInfoClass, str_hkbProxyModifierProxyInfo, 0, 80, 0, 0, 0, 0, DAT_1419c2920, 14, DAT_1419c4830, 0, 0, 0);
}
