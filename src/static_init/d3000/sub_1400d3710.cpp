// name: RegisterHkClassDescriptor  // src: GUESS (confidence: low) (static-init thunk passing class name string, parent, size 264 and member/enum tables to sub_140ab166)
// sub_1400d3710 (SkyrimSE.exe 1.7.104.0): compiler-generated static-initializer thunk.
// Registers a Havok behavior-graph class descriptor: calls the hkClass
// constructor-like routine sub_140ab1660 on the static class object, passing the
// class name string, its parent class, the instance size and the member /
// enum / attribute tables.  Template family: all siblings differ only in the
// addresses and counts.
#include "global_names.h"  // global names
extern "C" {
extern char DAT_1419cc080[];
extern char DAT_1419cfb50[];
extern char DAT_1420c17d0[];
extern char DAT_14325d3b0[];
extern char DAT_143260380[];
extern char str_1419e2cf8[];
void hkClass_ctor(void*, const char*, void*, unsigned, void*, int, void*, int, void*, int, void*, void*, int, int);
}

extern "C" void sub_1400d3710()
{
    hkClass_ctor(hkbStateMachineClass, str_hkbStateMachine, hkbGeneratorClass, 264, 0, 0, DAT_1419cfb50, 2, DAT_1420c17d0, 28, DAT_1419cc080, 0, 0, 4);
}
