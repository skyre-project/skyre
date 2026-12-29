// name: RegisterHkClassDescriptor  // src: GUESS (confidence: low) (static-init thunk passes class name string, parent, instance size 112 and member tables to sub_140ab)
// sub_1400d3f60 (SkyrimSE.exe 1.7.104.0): compiler-generated static-initializer thunk.
// Registers a Havok behavior-graph class descriptor: calls the hkClass
// constructor-like routine sub_140ab1660 on the static class object, passing the
// class name string, its parent class, the instance size and the member /
// enum / attribute tables.  Template family: all siblings differ only in the
// addresses and counts.
#include "global_names.h"  // global names
extern "C" {
extern char DAT_1419cb2b0[];
extern char DAT_1419ccb70[];
extern char DAT_14325f470[];
extern char DAT_14325f770[];
extern char str_1419e1fb8[];
void hkClass_ctor(void*, const char*, void*, unsigned, void*, int, void*, int, void*, int, void*, void*, int, int);
}

extern "C" void sub_1400d3f60()
{
    hkClass_ctor(DAT_14325f470, str_hkbTimerModifier, hkbModifierClass, 112, 0, 0, 0, 0, DAT_1419cb2b0, 3, DAT_1419ccb70, 0, 0, 1);
}
