// name: `dynamic initializer for 'hkbRigidBodyRagdollControlDataClass''  // src: LE_MAP (??__EhkbRigidBodyRagdollControlDataClass@@YAXXZ, matched by unique string "hkbRigidBodyRagdollControlData")
// sub_1400d2d20 (SkyrimSE.exe 1.7.104.0): compiler-generated static-initializer thunk.
// Registers a Havok behavior-graph class descriptor: calls the hkClass
// constructor-like routine sub_140ab1660 on the static class object, passing the
// class name string, its parent class, the instance size and the member /
// enum / attribute tables.  Template family: all siblings differ only in the
// addresses and counts.
#include "global_names.h"  // global names
extern "C" {
extern char DAT_1419c1410[];
extern char DAT_1419d00d0[];
extern char DAT_14325f0f0[];
extern char str_1419e1900[];
void hkClass_ctor(void*, const char*, void*, unsigned, void*, int, void*, int, void*, int, void*, void*, int, int);
}

extern "C" void sub_1400d2d20()
{
    hkClass_ctor(hkbRigidBodyRagdollControlDataClass, str_hkbRigidBodyRagdollControlData, 0, 64, 0, 0, 0, 0, DAT_1419d00d0, 2, DAT_1419c1410, 0, 0, 1);
}
