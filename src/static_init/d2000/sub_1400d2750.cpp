// name: `dynamic initializer for 'hkbProjectStringDataClass''  // src: LE_MAP (order: between 1400d26f0 and 1400d27c0, callees or strings agree)
// sub_1400d2750 (SkyrimSE.exe 1.7.104.0): compiler-generated static-initializer thunk.
// Registers a Havok behavior-graph class descriptor: calls the hkClass
// constructor-like routine sub_140ab1660 on the static class object, passing the
// class name string, its parent class, the instance size and the member /
// enum / attribute tables.  Template family: all siblings differ only in the
// addresses and counts.
#include "global_names.h"  // global names
extern "C" {
extern char DAT_1419c1f00[];
extern char DAT_14325acd0[];
extern char DAT_14325f970[];
extern char str_1419e23c0[];
void hkClass_ctor(void*, const char*, void*, unsigned, void*, int, void*, int, void*, int, void*, void*, int, int);
}

extern "C" void sub_1400d2750()
{
    hkClass_ctor(DAT_14325f970, str_hkbProjectStringData, hkReferencedObjectClass, 120, 0, 0, 0, 0, DAT_1419c1f00, 9, 0, 0, 0, 1);
}
