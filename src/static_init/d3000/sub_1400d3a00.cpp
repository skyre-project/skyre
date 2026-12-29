// name: `dynamic initializer for 'hkbStateMachineProspectiveTransitionInfoClass''  // src: LE_MAP (??__EhkbStateMachineProspectiveTransitionInfoClass@@YAXXZ, matched by unique string "hkbStateMachineProspectiveTransitionInfo")
// sub_1400d3a00 (SkyrimSE.exe 1.7.104.0): compiler-generated static-initializer thunk.
// Registers a Havok behavior-graph class descriptor: calls the hkClass
// constructor-like routine sub_140ab1660 on the static class object, passing the
// class name string, its parent class, the instance size and the member /
// enum / attribute tables.  Template family: all siblings differ only in the
// addresses and counts.
#include "global_names.h"  // global names
extern "C" {
extern char DAT_1419c62e0[];
extern char DAT_143260110[];
extern char str_1419e2ab8[];
void hkClass_ctor(void*, const char*, void*, unsigned, void*, int, void*, int, void*, int, void*, void*, int, int);
}

extern "C" void sub_1400d3a00()
{
    hkClass_ctor(hkbStateMachineProspectiveTransitionInfoClass, str_hkbStateMachineProspectiveTransitionInfo, 0, 16, 0, 0, 0, 0, DAT_1419c62e0, 3, 0, 0, 0, 2);
}
