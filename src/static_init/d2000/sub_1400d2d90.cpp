// name: `dynamic initializer for 'hkbRigidBodyRagdollControlsModifierClass''  // src: LE_MAP (order: between 1400d2d20 and 1400d2e00, callees or strings agree)
// sub_1400d2d90 (SkyrimSE.exe 1.7.104.0): compiler-generated static-initializer thunk.
// Registers a Havok behavior-graph class descriptor: calls the hkClass
// constructor-like routine sub_140ab1660 on the static class object, passing the
// class name string, its parent class, the instance size and the member /
// enum / attribute tables.  Template family: all siblings differ only in the
// addresses and counts.
#include "global_names.h"  // global names
extern "C" {
extern char DAT_1419c4490[];
extern char DAT_14325f140[];
extern char DAT_14325f770[];
extern char str_1419e1a10[];
void hkClass_ctor(void*, const char*, void*, unsigned, void*, int, void*, int, void*, int, void*, void*, int, int);
}

extern "C" void sub_1400d2d90()
{
    hkClass_ctor(DAT_14325f140, str_hkbRigidBodyRagdollControlsModifier, hkbModifierClass, 160, 0, 0, 0, 0, DAT_1419c4490, 2, 0, 0, 0, 3);
}
