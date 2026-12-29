// name: RegisterHavokClassDescriptor  // src: GUESS (confidence: medium) (static initializer passes a class name string, parent, instance size 88, and member tables to sub_14)
// sub_1400d3250 (SkyrimSE.exe 1.7.104.0): compiler-generated static-initializer thunk.
// Registers a Havok behavior-graph class descriptor: calls the hkClass
// constructor-like routine sub_140ab1660 on the static class object, passing the
// class name string, its parent class, the instance size and the member /
// enum / attribute tables.  Template family: all siblings differ only in the
// addresses and counts.
#include "global_names.h"  // global names
extern "C" {
extern char DAT_1419c9c60[];
extern char DAT_14325acd0[];
extern char DAT_14325fa70[];
extern char str_1419e2520[];
void hkClass_ctor(void*, const char*, void*, unsigned, void*, int, void*, int, void*, int, void*, void*, int, int);
}

extern "C" void sub_1400d3250()
{
    hkClass_ctor(DAT_14325fa70, str_hkbSequenceInternalState, hkReferencedObjectClass, 88, 0, 0, 0, 0, DAT_1419c9c60, 6, 0, 0, 0, 0);
}
