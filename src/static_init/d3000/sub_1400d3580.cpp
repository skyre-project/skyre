// name: `dynamic initializer for 'hkbStateChooserClass''  // src: LE_MAP (??__EhkbStateChooserClass@@YAXXZ, matched by unique string "hkbStateChooser")
// sub_1400d3580 (SkyrimSE.exe 1.7.104.0): compiler-generated static-initializer thunk.
// Registers a Havok behavior-graph class descriptor: calls the hkClass
// constructor-like routine sub_140ab1660 on the static class object, passing the
// class name string, its parent class, the instance size and the member /
// enum / attribute tables.  Template family: all siblings differ only in the
// addresses and counts.
#include "global_names.h"  // global names
extern "C" {
extern char DAT_14325acd0[];
extern char DAT_14325ff00[];
extern char str_1419e28a0[];
void hkClass_ctor(void*, const char*, void*, unsigned, void*, int, void*, int, void*, int, void*, void*, int, int);
}

extern "C" void sub_1400d3580()
{
    hkClass_ctor(DAT_14325ff00, str_hkbStateChooser, hkReferencedObjectClass, 16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
}
