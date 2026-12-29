// name: StaticInit_RegisterHavokClassDescriptor  // src: GUESS (confidence: low) (static-init thunk calling sub_140ab1660 with a class name string, parent, instance size 248, and mem)
// sub_1400d31e0 (SkyrimSE.exe 1.7.104.0): compiler-generated static-initializer thunk.
// Registers a Havok behavior-graph class descriptor: calls the hkClass
// constructor-like routine sub_140ab1660 on the static class object, passing the
// class name string, its parent class, the instance size and the member /
// enum / attribute tables.  Template family: all siblings differ only in the
// addresses and counts.
#include "global_names.h"  // global names
extern "C" {
extern char DAT_1419c5eb0[];
extern char DAT_1419c85f0[];
extern char DAT_14325f770[];
extern char DAT_14325f9f0[];
extern char str_1419e24e0[];
void hkClass_ctor(void*, const char*, void*, unsigned, void*, int, void*, int, void*, int, void*, void*, int, int);
}

extern "C" void sub_1400d31e0()
{
    hkClass_ctor(hkbSequenceClass, str_hkbSequence, hkbModifierClass, 248, 0, 0, 0, 0, DAT_1419c5eb0, 15, DAT_1419c85f0, 0, 0, 0);
}
