#include "global_names.h"
// name: `dynamic initializer for 'hkbVariableBindingSetBindingClass''  // src: LE_MAP (??__EhkbVariableBindingSetBindingClass@@YAXXZ, matched by unique string "hkbVariableBindingSetBinding")
// sub_1400d4400 (SkyrimSE.exe 1.7.104.0): compiler-generated static-initializer thunk.
// Registers a Havok behavior-graph class descriptor: calls the hkClass
// constructor-like routine sub_140ab1660 on the static class object, passing the
// class name string, its parent class, the instance size and the member /
// enum / attribute tables.  Template family: all siblings differ only in the
// addresses and counts.
extern "C" {
extern char DAT_1419ca080[];
extern char DAT_1419caad0[];
extern char DAT_1420be4d0[];
extern char DAT_143260910[];
extern char str_1419e32d8[];
void hkClass_ctor(void*, const char*, void*, unsigned, void*, int, void*, int, void*, int, void*, void*, int, int);
}

extern "C" void sub_1400d4400()
{
    hkClass_ctor(DAT_143260910, str_hkbVariableBindingSetBinding, 0, 40, 0, 0, DAT_1419ca080, 2, DAT_1420be4d0, 11, DAT_1419caad0, 0, 0, 1);
}
