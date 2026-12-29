// name: `dynamic initializer for 'hkbStateMachineTransitionInfoReferenceClass''  // src: LE_MAP (??__EhkbStateMachineTransitionInfoReferenceClass@@YAXXZ, matched by unique string "hkbStateMachineTransitionInfoReference")
// sub_1400d3ce0 (SkyrimSE.exe 1.7.104.0): compiler-generated static-initializer thunk.
// Registers a Havok behavior-graph class descriptor: calls the hkClass
// constructor-like routine sub_140ab1660 on the static class object, passing the
// class name string, its parent class, the instance size and the member /
// enum / attribute tables.  Template family: all siblings differ only in the
// addresses and counts.
#include "global_names.h"  // global names
extern "C" {
extern char DAT_1419c4680[];
extern char DAT_143260070[];
extern char str_1419e2a10[];
void hkClass_ctor(void*, const char*, void*, unsigned, void*, int, void*, int, void*, int, void*, void*, int, int);
}

extern "C" void sub_1400d3ce0()
{
    hkClass_ctor(hkbStateMachineTransitionInfoReferenceClass, str_hkbStateMachineTransitionInfoReference, 0, 6, 0, 0, 0, 0, DAT_1419c4680, 3, 0, 0, 0, 1);
}
