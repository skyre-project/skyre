#include "global_names.h"
// name: `dynamic initializer for 'hkbStateMachineTransitionInfoClass''  // src: LE_MAP (??__EhkbStateMachineTransitionInfoClass@@YAXXZ, matched by unique string "hkbStateMachineTransitionInfo")
// sub_1400d3c70 (SkyrimSE.exe 1.7.104.0): compiler-generated static-initializer thunk.
// Registers a Havok behavior-graph class descriptor: calls the hkClass
// constructor-like routine sub_140ab1660 on the static class object, passing the
// class name string, its parent class, the instance size and the member /
// enum / attribute tables.  Template family: all siblings differ only in the
// addresses and counts.
extern "C" {
extern char DAT_1419c2380[];
extern char DAT_1420c1c80[];
extern char DAT_143260020[];
extern char str_1419e29c8[];
void hkClass_ctor(void*, const char*, void*, unsigned, void*, int, void*, int, void*, int, void*, void*, int, int);
}

extern "C" void sub_1400d3c70()
{
    hkClass_ctor(DAT_143260020, str_hkbStateMachineTransitionInfo, 0, 72, 0, 0, DAT_1419c2380, 2, DAT_1420c1c80, 10, 0, 0, 0, 1);
}
