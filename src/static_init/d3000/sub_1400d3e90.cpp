#include "global_names.h"
// name: RegisterBehaviorClassDescriptor  // src: GUESS (confidence: low) (static initializer passes class name string, parent, instance size, and member tables to sub_140ab16)
// sub_1400d3e90 (SkyrimSE.exe 1.7.104.0): compiler-generated static-initializer thunk.
// Registers a Havok behavior-graph class descriptor: calls the hkClass
// constructor-like routine sub_140ab1660 on the static class object, passing the
// class name string, its parent class, the instance size and the member /
// enum / attribute tables.  Template family: all siblings differ only in the
// addresses and counts.
extern "C" {
extern char DAT_1419c7e38[];
extern char DAT_14325c740[];
extern char DAT_14325c8c0[];
extern char str_1419dde70[];
void hkClass_ctor(void*, const char*, void*, unsigned, void*, int, void*, int, void*, int, void*, void*, int, int);
}

extern "C" void sub_1400d3e90()
{
    hkClass_ctor(DAT_14325c8c0, str_hkbStringEventPayload, DAT_14325c740, 24, 0, 0, 0, 0, DAT_1419c7e38, 1, 0, 0, 0, 0);
}
