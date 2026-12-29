// name: `dynamic initializer for 'hkbSenseHandleModifierRangeClass''  // src: LE_MAP (??__EhkbSenseHandleModifierRangeClass@@YAXXZ, matched by unique string "hkbSenseHandleModifierRange")
// sub_1400d3110 (SkyrimSE.exe 1.7.104.0): compiler-generated static-initializer thunk.
// Registers a Havok behavior-graph class descriptor: calls the hkClass
// constructor-like routine sub_140ab1660 on the static class object, passing the
// class name string, its parent class, the instance size and the member /
// enum / attribute tables.  Template family: all siblings differ only in the
// addresses and counts.
#include "global_names.h"  // global names
extern "C" {
extern char DAT_1419c4520[];
extern char DAT_1419c4ca8[];
extern char DAT_14325f310[];
extern char str_1419e1cf8[];
void hkClass_ctor(void*, const char*, void*, unsigned, void*, int, void*, int, void*, int, void*, void*, int, int);
}

extern "C" void sub_1400d3110()
{
    hkClass_ctor(hkbSenseHandleModifierRangeClass, str_hkbSenseHandleModifierRange, 0, 32, 0, 0, 0, 0, DAT_1419c4520, 4, DAT_1419c4ca8, 0, 0, 0);
}
