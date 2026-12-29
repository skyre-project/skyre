#include "global_names.h"
// name: `dynamic initializer for 'hkbRoleAttributeClass''  // src: LE_MAP (??__EhkbRoleAttributeClass@@YAXXZ, matched by unique string "hkbRoleAttribute")
// sub_1400d2e60 (SkyrimSE.exe 1.7.104.0): compiler-generated static-initializer thunk.
// Registers a Havok behavior-graph class descriptor: calls the hkClass
// constructor-like routine sub_140ab1660 on the static class object, passing the
// class name string, its parent class, the instance size and the member /
// enum / attribute tables.  Template family: all siblings differ only in the
// addresses and counts.
extern "C" {
extern char DAT_1419c2f90[];
extern char DAT_1420be450[];
extern char DAT_14325bc20[];
extern char str_1419dd340[];
void hkClass_ctor(void*, const char*, void*, unsigned, void*, int, void*, int, void*, int, void*, void*, int, int);
}

extern "C" void sub_1400d2e60()
{
    hkClass_ctor(DAT_14325bc20, str_hkbRoleAttribute, 0, 4, 0, 0, DAT_1419c2f90, 2, DAT_1420be450, 2, 0, 0, 0, 0);
}
