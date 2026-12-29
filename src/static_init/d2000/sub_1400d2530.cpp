// name: `dynamic initializer for 'hkbPoweredRagdollControlDataClass''  // src: LE_MAP (??__EhkbPoweredRagdollControlDataClass@@YAXXZ, matched by unique string "hkbPoweredRagdollControlData")
// sub_1400d2530 (SkyrimSE.exe 1.7.104.0): compiler-generated static-initializer thunk.
// Registers a Havok behavior-graph class descriptor: calls the hkClass
// constructor-like routine sub_140ab1660 on the static class object, passing the
// class name string, its parent class, the instance size and the member /
// enum / attribute tables.  Template family: all siblings differ only in the
// addresses and counts.
#include "global_names.h"  // global names
extern "C" {
extern char DAT_1419c81b0[];
extern char DAT_1419c8668[];
extern char DAT_14325f020[];
extern char str_1419e17a0[];
void hkClass_ctor(void*, const char*, void*, unsigned, void*, int, void*, int, void*, int, void*, void*, int, int);
}

extern "C" void sub_1400d2530()
{
    hkClass_ctor(hkbPoweredRagdollControlDataClass, str_hkbPoweredRagdollControlData, 0, 32, 0, 0, 0, 0, DAT_1419c81b0, 5, DAT_1419c8668, 0, 0, 3);
}
